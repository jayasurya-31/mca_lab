CREATE TABLE DEPARTMENT (
    DeptID INT PRIMARY KEY,
    DeptName VARCHAR(50) NOT NULL,
    Location VARCHAR(50)
);
CREATE TABLE EMPLOYEE (
    EmpID INT PRIMARY KEY,
    EmpName VARCHAR(50) NOT NULL,
    Salary DECIMAL(10,2) CHECK (Salary > 0),
    DeptID INT,
    HireDate DATE,
    CONSTRAINT fk_emp_dept
        FOREIGN KEY (DeptID)
        REFERENCES DEPARTMENT(DeptID)
        ON DELETE SET NULL
        ON UPDATE CASCADE
);
CREATE TABLE PROJECT (
    ProjectID INT PRIMARY KEY,
    ProjectName VARCHAR(50) NOT NULL,
    DeptID INT,
    Budget DECIMAL(12,2),
    CONSTRAINT fk_proj_dept
        FOREIGN KEY (DeptID)
        REFERENCES DEPARTMENT(DeptID)
        ON DELETE SET NULL
        ON UPDATE CASCADE
);
CREATE TABLE EMP_PROJECT (
    EmpID INT,
    ProjectID INT,
    HoursWorked INT CHECK (HoursWorked >= 0),
    PRIMARY KEY (EmpID, ProjectID),
    CONSTRAINT fk_ep_emp
        FOREIGN KEY (EmpID)
        REFERENCES EMPLOYEE(EmpID)
        ON DELETE CASCADE,
    CONSTRAINT fk_ep_proj
        FOREIGN KEY (ProjectID)
        REFERENCES PROJECT(ProjectID)
        ON DELETE CASCADE
);

INSERT INTO DEPARTMENT VALUES
(1, 'IT', 'Kochi'),
(2, 'HR', 'Trivandrum'),
(3, 'Finance', 'Calicut'),
(4, 'Sales', 'Kochi');

INSERT INTO EMPLOYEE VALUES
(101, 'Anu', 55000, 1, '2019-06-15'),
(102, 'Rahul', 75000, 1, '2021-03-10'),
(103, 'Meera', 48000, 2, '2020-01-20'),
(104, 'Suresh', 62000, 3, '2018-11-05'),
(105, 'Neethu', 68000, 4, '2022-07-01');

INSERT INTO PROJECT VALUES
(201, 'ERP System', 1, 1200000),
(202, 'Payroll App', 2, 600000),
(203, 'Budget Tracker', 3, 800000),
(204, 'CRM Tool', 4, 900000);

INSERT INTO EMP_PROJECT VALUES
(101, 201, 120),
(102, 201, 150),
(103, 202, 90),
(104, 203, 110),
(105, 204, 140);
