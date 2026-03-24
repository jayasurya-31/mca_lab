CREATE TABLE Districts (
    district_id INT PRIMARY KEY,
    district_name VARCHAR(50),
    region VARCHAR(20) -- North, Central, South
);

CREATE TABLE Vendors (
    vendor_id INT PRIMARY KEY,
    vendor_name VARCHAR(100),
    district_id INT,
    category VARCHAR(50), -- Spices, Chips, Seafood, Vegetables
    FOREIGN KEY (district_id) REFERENCES Districts(district_id)
);

CREATE TABLE Orders (
    order_id INT PRIMARY KEY,
    vendor_id INT,
    customer_name VARCHAR(100),
    amount DECIMAL(10, 2),
    order_date DATE,
    referrer_order_id INT, -- For Self Join (who referred this customer)
    FOREIGN KEY (vendor_id) REFERENCES Vendors(vendor_id)
);

-- Sample Data
INSERT INTO Districts VALUES (1, 'Ernakulam', 'Central'), (2, 'Kozhikode', 'North'), (3, 'Alappuzha', 'South'), (4, 'Idukki', 'Central'),(5, 'Wayanad', 'North');
INSERT INTO Vendors VALUES (101, 'Grandma’s Banana Chips', 2, 'Chips'), (102, 'Munnar Spice Garden', 4, 'Spices'), (103, 'Kochi Marine Exports', 1, 'Seafood'), (104, 'Backwater Delights', 3, 'Seafood'),(105, 'Calicut Halwa Centre', 2, 'Chips');
INSERT INTO Orders VALUES (501, 101, 'Rahul', 500, '2025-01-10', NULL), (502, 102, 'Anjali', 1200, '2025-01-12', 501), (503, 101, 'Sneha', 300, '2025-01-15', 501), (504, 103, 'Vinod', 2500, '2025-01-20', 502);