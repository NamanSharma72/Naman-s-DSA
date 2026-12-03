# Write your MySQL query statement below
with firstTable as (
    select customer_id , order_date , customer_pref_delivery_date , row_number() over(partition by customer_id order by order_date asc ) as rnk from delivery
)
select round((count(case when order_date = customer_pref_delivery_date and rnk = 1 then 1 end)/count(case when rnk = 1 then 1 end))*100,2) as immediate_percentage from firstTable
