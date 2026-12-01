CREATE FUNCTION getNthHighestSalary(N INT) RETURNS INT
BEGIN
  RETURN (
      with firstTable as (
        select id , salary , dense_rank() over(order by salary desc) as rnk from employee
      )
      select salary from firstTable where rnk = n limit 1
  );
END