create table Student(
std_id int primary key,
std_name varchar(50),
dep varchar(30)
);
describe Student;

create table Course(
course_id int primary key,
course_name varchar(50),
credits int
);
describe Course;

create table Enrollment(
en_id int primary key,
std_id int,
course_id int,
marks int,
foreign key(std_id) references Student(std_id) on delete set null,
foreign key(course_id) references Course(course_id) on delete set null
);
describe Enrollment; 

-- STEP 2
insert into Student (std_id, std_name, dep) values
(101, 'Aarav Shah', 'Computer Science'),
(102, 'Diya Patel', 'Information Technology'),
(103, 'Rohan Mehta', 'Mechanical'),
(104, 'Sneha Joshi', 'Electrical'),
(105, 'Karan Desai', 'Civil');
select * from students s ;


insert into Course (course_id, course_name, credits) values
(201, 'Database Management System', 4),
(202, 'Data Structures', 3),
(203, 'Operating Systems', 4),
(204, 'Computer Networks', 3);
select * from courses c ;


insert into Enrollment (en_id, std_id, course_id, marks) values
(1001, 101, 201, 88),
(1002, 101, 202, 91),
(1003, 102, 201, 76),
(1004, 102, 203, 84),
(1005, 103, 202, 79),
(1006, 104, 204, 90),
(1007, 105, 203, 85),
(1008, 105, 204, 92);
select * from Enrollment;

-- STEP 3
-- Update the marks of one student.
update Enrollment
set marks = 80
where std_id = 102 and course_id = 201;

-- Delete one enrollment record.
delete from Enrollment
where en_id = 1008;

-- STEP 4
-- Query 1 Display all students.
select * from Student;

-- Query 2 Display the student name, course name, and marks using JOIN.
select s.std_name, c.course_name, e.marks
from Enrollment as e
join Student s on s.std_id = e.std_id
join Course c on c.course_id = e.course_id;

-- Query 3 Display the average marks for each course. (Use GROUP BY and AVG().)
select c.course_name, avg(e.marks)
from Enrollment as e
join Course c on c.course_id = e.course_id
group by c.course_name;

-- Query 4 Display the total number of students enrolled in each course. (Use COUNT() and GROUP BY.)
select c.course_name, count(c.course_id)
from Course as c
join Enrollment e on e.course_id = c.course_id
group by c.course_name;

-- Query 5 Display students who have scored more than 80 marks.
select s.std_name, e.marks
from Enrollment as e
join Student s on s.std_id = e.std_id
having (e.marks) > 80;

-- Query 6 Display all students along with their enrolled courses using a LEFT JOIN.
select s.std_name, c.course_name
from Enrollment as e
left join Student s on s.std_id = e.std_id
left join Course c on c.course_id = e.course_id;

-- Query 7 Create a VIEW named TopStudents that contains: Student Name Course Name Marks where marks are greater than 80. Then display all records from the view.
create view TopStudents as 
select s.std_name, c.course_name, e.marks
from Enrollment e
join Student s on s.std_id = e.std_id
join Course c on c.course_id = e.course_id
having (e.marks) > 80;

select * from TopStudents;

-- Query 8 (Bonus) Display the department with the highest average marks.
select s.dep, avg(e.marks) as highest_avg
from Enrollment as e
join Student s on s.std_id = e.std_id
group by s.dep
order by avg(e.marks) desc 
limit 1;