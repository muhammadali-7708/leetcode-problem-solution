# Write your MySQL query statement below
select a.name as employee from employee a
where salary > (select salary from employee
where id = a.managerId)