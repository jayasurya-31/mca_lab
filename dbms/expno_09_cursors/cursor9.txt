CREATE TABLE meter_readings (
    customer_id INT,
    units INT
);

CREATE TABLE billing_summary (
    customer_id INT,
    billed_amount DECIMAL(10,2)
);

INSERT INTO meter_readings VALUES
(1,80),
(2,150),
(3,320),
(4,500);

DELIMITER $$

CREATE PROCEDURE calculate_bill()
BEGIN

DECLARE done INT DEFAULT 0;
DECLARE cid INT;
DECLARE unit_val INT;
DECLARE bill DECIMAL(10,2);

DECLARE cur CURSOR FOR
SELECT customer_id, units FROM meter_readings;

DECLARE CONTINUE HANDLER FOR NOT FOUND SET done = 1;

OPEN cur;

read_loop: LOOP

FETCH cur INTO cid, unit_val;

IF done = 1 THEN
LEAVE read_loop;
END IF;

SET bill = 0;

IF unit_val <= 100 THEN
SET bill = unit_val * 0.10;

ELSEIF unit_val <= 300 THEN
SET bill = (100 * 0.10) + ((unit_val - 100) * 0.15);

ELSE
SET bill = (100 * 0.10) + (200 * 0.15) + ((unit_val - 300) * 0.25);
END IF;

INSERT INTO billing_summary VALUES (cid, bill);

END LOOP;

CLOSE cur;

END$$

DELIMITER ;

CALL calculate_bill();


SELECT * FROM billing_summary;


DELIMITER $$

CREATE PROCEDURE calculate_cgpa()
BEGIN

DECLARE done INT DEFAULT 0;
DECLARE sid INT;

DECLARE total_points DECIMAL(10,2);
DECLARE total_credits INT;
DECLARE cgpa_val DECIMAL(4,2);

DECLARE cur CURSOR FOR
SELECT DISTINCT student_id FROM student_grades;

DECLARE CONTINUE HANDLER FOR NOT FOUND SET done = 1;

OPEN cur;

student_loop: LOOP

FETCH cur INTO sid;

IF done = 1 THEN
LEAVE student_loop;
END IF;

SELECT 
SUM(g.points * c.credits),
SUM(c.credits)
INTO total_points, total_credits
FROM student_grades sg
JOIN courses c ON sg.course_code = c.course_code
JOIN ktu_grade_points g ON sg.grade = g.grade_letter
WHERE sg.student_id = sid;

SET cgpa_val = total_points / total_credits;

INSERT INTO student_cgpa VALUES (sid, cgpa_val);

END LOOP;

CLOSE cur;

END$$

DELIMITER ;


CALL calculate_cgpa();
SELECT * FROM student_cgpa;