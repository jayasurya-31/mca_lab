CREATE TABLE Employee_Audit (
    ssn CHAR(9),
    action VARCHAR(20),
    changed_at DATETIME
);


DELIMITER $$

CREATE TRIGGER employee_insert_audit
AFTER INSERT ON EMPLOYEE
FOR EACH ROW
BEGIN
    INSERT INTO Employee_Audit
    VALUES (NEW.Ssn, 'INSERT', NOW());
END$$

DELIMITER ;


DELIMITER $$

CREATE TRIGGER prevent_salary_decrease
BEFORE UPDATE ON EMPLOYEE
FOR EACH ROW
BEGIN
    IF NEW.Salary < OLD.Salary THEN
        SET NEW.Salary = OLD.Salary;
    END IF;
END$$

DELIMITER ;

UPDATE EMPLOYEE
SET Salary = 20000
WHERE Ssn = 123456789;

ALTER TABLE EMPLOYEE
ADD created_date DATETIME;


DELIMITER $$

CREATE TRIGGER set_created_date
BEFORE INSERT ON EMPLOYEE
FOR EACH ROW
BEGIN
    IF NEW.created_date IS NULL THEN
        SET NEW.created_date = NOW();
    END IF;
END$$

DELIMITER ;


DELIMITER $$

CREATE TRIGGER salary_limit_check
BEFORE INSERT ON EMPLOYEE
FOR EACH ROW
BEGIN
    IF NEW.Salary > 60000 THEN
        SIGNAL SQLSTATE '45000'
        SET MESSAGE_TEXT = 'Error: Salary exceeds maximum department limit.';
    END IF;
END$$

DELIMITER ;


CREATE TABLE Department_Stats (
    Dnumber INT PRIMARY KEY,
    Total_Salary_Expenditure DECIMAL(12,2) DEFAULT 0,
    FOREIGN KEY (Dnumber) REFERENCES DEPARTMENT(Dnumber)
);

INSERT INTO Department_Stats (Dnumber)
SELECT Dnumber
FROM DEPARTMENT;

UPDATE Department_Stats ds
JOIN (
    SELECT Dno, SUM(Salary) AS total_sal
    FROM EMPLOYEE
    GROUP BY Dno
) e
ON ds.Dnumber = e.Dno
SET ds.Total_Salary_Expenditure = e.total_sal;

DELIMITER $$

CREATE TRIGGER update_salary_stats
AFTER DELETE ON EMPLOYEE
FOR EACH ROW
BEGIN
    UPDATE Department_Stats
    SET Total_Salary_Expenditure =
        Total_Salary_Expenditure - OLD.Salary
    WHERE Dnumber = OLD.Dno;
END$$

DELIMITER ;



