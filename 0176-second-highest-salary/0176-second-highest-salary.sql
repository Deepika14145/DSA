# Write your MySQL query statement below
select max(e.salary) as SecondHighestSalary 
from Employee e
join Employee e1 on e.salary < e1.salary;
