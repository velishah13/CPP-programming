create table students(
student_id int primary key,
std_name varchar(30),
age int,
city varchar(20),
cgpa decimal(4,2)
);
describe students;

create table courses(
course_id varchar(5) primary key,
course_name varchar(50),
department varchar(30)
);
describe courses;

create table enrollments(
enroll_id int primary key,
student_id int,
course_id varchar(5),
marks int,
foreign key(student_id) references students(student_id) on delete set null,
foreign key(course_id) references courses(course_id) on delete set null
);
describe enrollments;

insert into students values(101, 'Aarav Patel', 20, 'Ahmedabad', 8.5);
insert into students values(102, 'Priya Shah', 21, 'Surat', 9.1);
insert into students values(103, 'Rohan Mehta', 22, 'Ahmedabad', 7.8);
insert into students values(104, 'Neha Joshi', 20, 'Vadodra', 8.9);
insert into students values(105, 'Yash Desai', 23, 'Rajkot', 7.2);
insert into students values(106, 'Ananya Gupta', 21, 'Surat',9.5);
insert into students values(107, 'Karan Singh', 22, 'Ahmedabad', 8.1);
insert into students values(108, 'Meera Kapoor', 20, 'Vadodra', 8.7);
insert into students values(109, 'Rahul Verma', 23, 'Surat', 6.9);
insert into students values(110, 'Sneha Iyer', 21, 'Rajkot', 9.0);
select * from students;

insert into courses values('C101', 'Database Management Systems', 'Computer Science');
insert into courses values('C102', 'Data Structures', 'Computer Science');
insert into courses values('C103', 'Operating Systems', 'Computer Science');
insert into courses values('C104', 'Digital Marketing', 'Management');
insert into courses values('C105', 'Financial Accounting', 'Commerce');
select * from courses;

insert into enrollments values(1, 101, 'C101', 85);
insert into enrollments values(2, 101, 'C102', 78);
insert into enrollments values(3, 102, 'C101', 92);
insert into enrollments values(4, 102, 'C103', 88);
insert into enrollments values(5, 103, 'C102', 70);
insert into enrollments values(6, 104, 'C104', 95);
insert into enrollments values(7, 105, 'C105', 67);
insert into enrollments values(8, 106, 'C101', 98);
insert into enrollments values(9, 106, 'C103', 91);
insert into enrollments values(10, 107, 'C102', 82);
insert into enrollments values(11, 108, 'C104', 89);
insert into enrollments values(12, 109, 'C105', 73);
insert into enrollments values(13, 110, 'C101', 90);
insert into enrollments values(14, 110, 'C102', 87);
select * from enrollments;

-- BASIC QUERIES
-- Display all students.
select * from students;

-- Display student names and their CGPA only.
select std_name, cgpa
from students;

-- Find students whose CGPA is greater than 8.5.
select *
from students 
where cgpa>8.5;

-- Find students from Ahmedabad.
select *
from students
where city = 'Ahmedabad';

-- Find students whose age is between 20 and 22.
select *
from students
where age between 20 and 22;

-- Display students whose names start with 'A'.
select *
from students
where std_name like 'A%';

-- Find students with CGPA between 8.0 and 9.0.
select *
from students
where cgpa between 8.0 and 9.0;

-- Display enrollments where marks are greater than 85.
select *
from enrollments
where marks>85;

-- ORDER BY
-- Display all students sorted by CGPA in descending order.
select *
from students
order by cgpa desc;

-- Display students sorted by age in ascending order.
select *
from students
order by age asc;

-- Display enrollments sorted by marks from highest to lowest.
select *
from enrollments
order by marks desc;

-- Display courses sorted alphabetically by course name.
select *
from courses
order by course_name asc;

-- Display students sorted by city and then by CGPA (highest first).
select *
from students
order by city, cgpa desc;

-- AGGREGATE FUNCTIONS
-- Find the total number of students.
select count(std_name)
from students;

-- Find the average CGPA of all students.
select avg(cgpa)
from students;

-- Find the highest marks scored in any course.
select max(marks)
from enrollments;

-- Find the lowest marks scored in any course.
select min(marks)
from enrollments;

-- Find the average marks of all enrollments.
select avg(marks)
from enrollments;

-- GROUP BY
-- Find the number of students from each city.
select city, count(std_name) as total_students
from students 
group by city;

-- Find the average CGPA of students from each city.
select city, avg(cgpa) as avg_cgpa
from students 
group by city;

-- Find the highest CGPA from each city.
select city, max(cgpa) as max_cgpa
from students 
group by city;

-- Find the number of students enrolled in each course.
select course_id, count(student_id) as std_id
from enrollments 
group by course_id;

-- Find the average marks obtained in each course.
select course_id, avg(marks) as avg_marks
from enrollments 
group by course_id;

-- HAVING
-- Display cities having more than 2 students.
select city, count(student_id) as student
from students 
group by city
having count(student_id )>2;

-- Display courses having more than 2 enrollments.
select course_id, count(student_id) as student
from enrollments 
group by course_id
having count(student_id )>2;

-- Display cities where the average CGPA is greater than 8.5.
select city, avg(cgpa) as student
from students 
group by city
having avg(cgpa)>8.5;

-- Display courses where the average marks are greater than 85.
select course_id, avg(marks) as student
from enrollments 
group by course_id
having avg(marks)>8.5;

-- JOINS
-- Display student names along with the courses they are enrolled in.
select distinct students.std_name, enrollments.student_id
from students
join enrollments 
on students.student_id  = enrollments.student_id;

-- Display student names, course names, and marks obtained.
select distinct students.std_name, courses.course_name, enrollments.marks
from enrollments 
join students on students.student_id  = enrollments.student_id
join courses on courses.course_id  = enrollments.course_id;

-- Display course names along with their departments.
select distinct course_name, department
from courses;

-- Find students enrolled in "Database Management Systems".
select students.std_name
from enrollments 
join students on students.student_id  = enrollments.student_id
join courses on courses.course_id  = enrollments.course_id
where course_name = 'Database Management Systems';

-- Display all students and their enrolled courses, including students who are not enrolled in any course.
select students.std_name, course_name
from students
left join enrollments on students.student_id  = enrollments.student_id
left join courses on courses.course_id  = enrollments.course_id;

-- Find the number of students enrolled in each course.
select course_name, count(student_id) as students
from courses
left join enrollments on courses.course_id  = enrollments.course_id
group by courses.course_id;

-- MIXED PRACTICE QUESTIONS
-- Find the top 3 students based on CGPA.
select *
from students
order by cgpa desc
limit 3;

-- Find students who scored more than 90 marks in any course.
select *
from enrollments 
where marks>90;

-- Find the course with the highest average marks.
select course_id, max(marks)
from enrollments
group by course_id
limit 1;

-- Find cities having an average CGPA below 8.0.
select city, avg(cgpa)
from students
group by city
having avg(cgpa)<8.0;

-- Display students who are enrolled in more than one course.
select course_id, count(enroll_id)
from enrollments
group by course_id
having count(course_id)>1;

-- Find the department with the maximum number of enrollments.
select department, count(enroll_id)
from enrollments 
join courses 
on courses.course_id  = enrollments.course_id
group by courses.department
order by count(enroll_id) desc
limit 1;

-- Display students who have never scored below 80 marks.
select students.student_id, students.std_name, course_id, marks
from students 
join enrollments
on students.student_id = enrollments.student_id
where marks>=80;
