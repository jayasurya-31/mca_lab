--1
CREATE VIEW EmpBasicView AS SELECT EmpID,EmpName,Salary FROM EMPLOYEE;

--2
CREATE VIEW RecentEmployees AS SELECT * FROM EMPLOYEE WHERE HireDate >'2020-01-01';

--3
CREATE VIEW EmpAnnualSalary AS SELECT EmpName,Salary*12 AS AnnualSalary FROM EMPLOYEE;

--4 
CREATE VIEW EmpDeptView AS SELECT e.EmpName, d.DeptName,d.Location FROM  EMPLOYEE e join DEPARTMENT d on e.DeptID = d.DeptID;

--5
CREATE VIEW EmployeeProjectView AS SELECT e.EmpName, p.ProjectName,ep.HoursWorked FROM EMP_PROJECT ep join EMPLOYEE e on ep.EmpID=e.EmpID join PROJECT p on ep.ProjectID = p.ProjectID;

--6
CREATE VIEW deptSalaryStatus AS SELECT d.DeptName, SUM(e.Salary) AS TotalSalary, AVG(e.Salary) AS AvgSalary FROM DEPARTMENT d left join EMPLOYEE e on d.DeptID = e.DeptID group by d.DeptName;

--7
CREATE VIEW HighSalaryEmp AS SELECT EmpName,Salary FROM EMPLOYEE WHERE Salary >600

--8
CREATE or replace VIEW HighSalaryEmp AS SELECT EmpID,EmpName,DeptID,Salary FROM EMPLOYEE WHERE Salary > 60000;

--9
UPDATE EmpBasicView  SET Salary =Salary + 5000 WHERE EmpID = 101;

SELECT * FROM HighSalaryEmp;
SELECT * FROM EmployeeProjectView;
SELECT * FROM deptSalaryStatus;
SELECT * FROM EmpDeptView;
SELECT * FROM EmpAnnualSalary;
SELECT * FROM RecentEmployees;
SELECT * FROM EmpBasicView;

--10 
drop VIEW RecentEmployees;