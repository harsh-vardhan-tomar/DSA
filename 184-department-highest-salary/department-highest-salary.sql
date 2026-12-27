# Write your MySQL query statement below
SELECT d.name AS Department ,e.name AS Employee ,e.salary AS Salary FROM
(SELECT MAX(salary) AS max_sal ,departmentId FROM employee GROUP BY departmentId) AS temp
INNER JOIN employee e ON temp.departmentId=e.departmentId AND temp.max_sal=e.salary
INNER JOIN Department d ON d.id=e.departmentId;
