CREATE DATABASE PlacementDB;
USE PlacementDB;
CREATE TABLE Employee (
    emp_id INT PRIMARY KEY,
    name VARCHAR(50),
    department VARCHAR(30),
    salary INT,
    age INT,
    city VARCHAR(30)
);

INSERT INTO Employee VALUES
(101, 'Nancy', 'IT', 60000, 22, 'Delhi'),
(102, 'Rahul', 'HR', 45000, 25, 'Noida'),
(103, 'Priya', 'IT', 70000, 24, 'Delhi'),
(104, 'Aman', 'Finance', 55000, 27, 'Gurgaon'),
(105, 'Neha', 'HR', 48000, 23, 'Delhi'),
(106, 'Rohit', 'IT', 80000, 26, 'Noida'),
(107, 'Simran', 'Finance', 65000, 24, 'Delhi'),
(108, 'Arjun', 'Marketing', 50000, 28, 'Mumbai');

SELECT * FROM Employee;

