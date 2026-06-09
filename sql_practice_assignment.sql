create table department(
department_id int primary key,
department_name varchar(30)
);
describe department;

create table employees(
emp_id int primary key,
emp_name varchar(40),
age int,
salary int,
department_id int,
foreign key(department_id) references department(department_id) on delete set null
);
describe employees;

create table projects(
project_id int primary key,
project_name varchar(40),
emp_id int,
foreign key(emp_id) references employees(emp_id) on delete set null,
budget int
);
describe projects;

insert into department values(1, 'Engineering');
insert into department values(2, 'Human Resources');
insert into department values(3, 'Finance');
insert into department values(4, 'Marketing');
insert into department values(5, 'Sales');
select * from department;

insert into employees values(101, 'John Smith', 28, 75000, 1);
insert into employees values(102, 'Alice Johnson', 25, 68000, 1);
insert into employees values(103, 'Bob Williams', 31, 55000, 2);
insert into employees values(104, 'Emma Brown', 29, 62000, 3);
insert into employees values(105, 'David Miller', 35, 80000, 1);
insert into employees values(106, 'Sophia Davis', 26, 50000, 4);
insert into employees values(107, 'James Wilson', 30, 72000, 3);
insert into employees values(108, 'Olivia Taylor', 27, 48000, 2);
insert into employees values(109, 'Liam Anderson', 33, 85000, 5);
insert into employees values(110, 'Ava Thomas', 24, 45000, 4);
select * from employees;

insert into projects values(201, 'AI Chatbot', 101, 100000);
insert into projects values(202, 'CRM System', 102, 75000);
insert into projects values(203, 'Payroll System', 104, 50000);
insert into projects values(204, 'Recruitment Portal', 103, 40000);
insert into projects values(205, 'Marketing Dashboard', 106, 35000);
insert into projects values(206, 'Mobile Application', 105, 85000);
insert into projects values(207, 'Financial Analytics', 107, 65000);
insert into projects values(208, 'Sales Tracking System', 109, 55000);
select * from projects;

-- BASIC QUERIES
-- Display all records from the Employees table.
select * from employees;
-- Display only employee names and salaries.
select emp_name as employee, salary
from employees;
-- Find employees whose salary is greater than 60,000.
select *
from employees
where salary>60000;
-- Find employees whose age is between 25 and 30.
select *
from employees
where age>25 and age<30;
-- Display employees sorted by salary in descending order.
select *
from employees
order by salary desc;
-- Find employees working in Department_ID 1.
select *
from employees
where department_id = 1;
-- Display employees whose names start with the letter 'A'.
select *
from employees
where emp_name like 'A%';
-- Find employees with salaries between 50,000 and 75,000.
select *
from employees
where salary>50000 and salary<75000;

-- AGGREGATE FUNCTIONS

-- Find the total number of employees.
select count(emp_id)
from employees;

-- Find the average salary of employees.
select avg(salary)
from employees;

-- Find the highest salary among employees.
-- select salary from employees order by salary desc limit 1;
select max(salary)
from employees;

-- Find the lowest salary among employees.
select min(salary)
from employees;

-- Find the total salary paid by the company.
select sum(salary)
from employees;

-- JOINS
-- Display employee names along with their department names.
select emp_name, department_name, employees.department_id
from employees
join department
on employees.department_id = department.department_id;

-- Display project names along with the employee names assigned to them
select emp_name, project_name
from employees
join projects
on employees.emp_id = projects.emp_id;

-- Display employee name, department name, and project name.
select emp_name, department_name, project_name
from employees
join department on employees.department_id =  department.department_id
join projects on employees.emp_id = projects.emp_id;

-- Find all employees who have been assigned a project.
select emp_name, employees.emp_id
from employees
join projects
on employees.emp_id = projects.emp_id;

-- Display all employees and their projects, including employees who are not assigned to any project.
select emp_name, project_name
from employees
left join projects
on employees.emp_id = projects.emp_id;

-- Display all departments and their employees.
select emp_name, department_name, employees.department_id
from employees
join department
on employees.department_id = department.department_id;

-- Find departments that currently have no employees assigned.
select department_name
from employees
join department
on employees.department_id = department.department_id
where department_name = null;











