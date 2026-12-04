# Write your MySQL query statement below
with firstTable as (
    select player_id , event_date , rank() over(partition by player_id order by event_date) as rnk from activity
),
secondTable as (
    select f1.player_id , f1.event_date as first , f2.event_date as snd
    from firstTable f1 left join firstTable f2
        on f1.rnk = 1 and f2.rnk = 2 and f1.player_id = f2.player_id and f1.event_date = f2.event_date - interval 1 day
)
select round((select count(snd) from secondTable)/(select count(distinct player_id) from secondTable),2) as fraction from secondTable
limit 1