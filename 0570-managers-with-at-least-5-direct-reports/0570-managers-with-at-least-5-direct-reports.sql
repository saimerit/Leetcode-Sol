# Write your MySQL query statement below
SELECT name FROM Employee WHERE id in (SELECT e1.id FROM Employee e1 JOIN Employee e2 ON e2.managerId = e1.id GROUP BY e1.id HAVING COUNT(e2.id) >= 5);