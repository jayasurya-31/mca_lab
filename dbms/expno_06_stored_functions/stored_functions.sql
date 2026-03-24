DELIMITER $$

CREATE FUNCTION CalculateBonus(salary DECIMAL(10,2))
RETURNS DECIMAL(10,2)
DETERMINISTIC
BEGIN
    RETURN salary * 0.10;
END$$

DELIMITER ;

SELECT CalculateBonus(30000) AS Bonus;


DELIMITER $$

CREATE FUNCTION CalculateGrade(mark INT)
RETURNS CHAR(2)
DETERMINISTIC
BEGIN
    DECLARE grade CHAR(2);

    IF mark >= 90 THEN
        SET grade = 'S';
    ELSEIF mark >= 80 THEN
        SET grade = 'A';
    ELSEIF mark >= 70 THEN
        SET grade = 'B';
    ELSEIF mark >= 60 THEN
        SET grade = 'C';
    ELSEIF mark >= 50 THEN
        SET grade = 'D';
    ELSE
        SET grade = 'F';
    END IF;

    RETURN grade;
END$$

DELIMITER ;

SELECT CalculateGrade(86) AS Grade;

DELIMITER $$

CREATE FUNCTION TaxCalculator(emp_ssn CHAR(9))
RETURNS DECIMAL(12,2)
READS SQL DATA
BEGIN
    DECLARE monthly_salary DECIMAL(10,2);
    DECLARE annual_salary DECIMAL(12,2);
    DECLARE tax DECIMAL(12,2);

    -- Get monthly salary
    SELECT Salary INTO monthly_salary
    FROM EMPLOYEE
    WHERE Ssn = emp_ssn;

    SET annual_salary = monthly_salary * 12;

    IF annual_salary > 500000 THEN
        SET tax = annual_salary * 0.20;
    ELSEIF annual_salary >= 300000 THEN
        SET tax = annual_salary * 0.10;
    ELSE
        SET tax = 0;
    END IF;

    RETURN tax;

END$$

DELIMITER ;

SELECT TaxCalculator('333445555') AS AnnualTax;
