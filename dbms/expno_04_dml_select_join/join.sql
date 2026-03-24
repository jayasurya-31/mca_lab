--1
select v.vendor_name,d.district_name from Vendors v join Districts d on v.district_id = d.district_id;

--2
select d.district_name,v.vendor_name from Districts d left join Vendors v on d.district_id=v.district_id;


--3
select o.order_id,v.vendor_name,
d.district_name 
from Orders o 
join Vendors v on o.vendor_id = 
v.vendor_id 
join Districts d on v.district_id =
d.district_id;

--4
select d.district_name ,count(o.order_id) as total_orders from Districts d left join Vendors v  on d.district_id = v.district_id left join Orders o on v.vendor_id = o.vendor_id group by d.district_name;

--5
select order_id,referrer_order_id from Orders;


select o1.order_id,o2.order_id AS "referred order" from Orders o1 left join Orders o2 on o1.referrer_order_id = o2.order_id;

--6
select v1.vendor_name as vendor1,v2.vendor_name as vendor2,d.district_name from Vendors v1 join Vendors v2 on v1.district_id = v2.district_id and v1.vendor_id<v2.vendor_id join Districts d on v1.district_id = d.district_id;

--7
select sum(o.amount) as total_revenue from Orders o join Vendors v on o.vendor_id = v.vendor_id join Districts d on v.district_id = d.district_id where d.region ="Central";

--8
select o.customer_name,d.district_name from Orders o join Vendors v on o.vendor_id = v.vendor_id join Districts d on v.district_id = d.district_id where o.amount > 1000;

--9
select o.order_id,v.vendor_name from Orders o join Vendors v on o.vendor_id = v.vendor_id;

--10
select v.vendor_name from Vendors v join Districts d on v.district_id = d.district_id where d.region = 'North';


--SUB Query
--1
select vendor_name from Vendors where vendor_id not in (select vendor_id from Orders);

--2
select * from Orders where amount =(select MAX(amount) from Orders);

--3
select district_name from Districts where district_id IN (select district_id from Vendors group by district_id having count(*) > 1 );

--4
select * from Orders where amount > ( select AVG(amount) from Orders);

--5
select vendor_name from Vendors v where  exists ( select 1 from Orders o where o.vendor_id = v.vendor_id);