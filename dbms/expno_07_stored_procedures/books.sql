-- Create the Tables
CREATE TABLE Books (
    BookID INT PRIMARY KEY,
    Title VARCHAR(100),
    Author VARCHAR(100),
    Status VARCHAR(20) DEFAULT 'Available'
);

CREATE TABLE Transactions (
    TransactionID INT AUTO_INCREMENT PRIMARY KEY,
    BookID INT,
    BorrowerName VARCHAR(100),
    IssueDate DATE,
    FOREIGN KEY (BookID) REFERENCES Books(BookID)
);

-- Populate Sample Data
INSERT INTO Books (BookID, Title, Author, Status) VALUES
(101, 'Introduction to Algorithms', 'Cormen', 'Available'),
(102, 'Database System Concepts', 'Silberschatz', 'Available'),
(103, 'Operating System Concepts', 'Galvin', 'Available'),
(104, 'Computer Networks', 'Tanenbaum', 'Available');
-- Adding more rows to the Books table
INSERT INTO Books (BookID, Title, Author, Status) VALUES
(105, 'Artificial Intelligence: A Modern Approach', 'Stuart Russell', 'Available'),
(106, 'Clean Code', 'Robert C. Martin', 'Available'),
(107, 'The C Programming Language', 'Kernighan', 'Available'),
(108, 'Digital Design', 'Morris Mano', 'Issued'),
(109, 'Engineering Physics', 'Gaur and Gupta', 'Available'),
(110, 'Data Structures using C', 'Reema Thareja', 'Available'),
(111, 'Compilers: Principles, Techniques, and Tools', 'Ullman', 'Available'),
(112, 'Discrete Mathematical Structures', 'Tremblay and Manohar', 'Available');

-- Adding more rows to the Transactions table
-- (Assuming some books were already issued manually)
INSERT INTO Transactions (BookID, BorrowerName, IssueDate) VALUES
(108, 'Rahul Das', '2026-02-01'),
(104, 'Anjali Nair', '2026-02-10');
-- Adding more diverse transaction records
INSERT INTO Transactions (BookID, BorrowerName, IssueDate) VALUES
(101, 'Arjun Varma', '2026-01-15'),
(103, 'Meera Krishnan', '2026-02-05'),
(105, 'Siddharth P.', '2026-02-08'),
(107, 'Lekshmi S.', '2026-02-11'),
(110, 'Gautham Raj', '2026-02-12');

-- Also, update the Books table to reflect these issues 
-- (to keep the data consistent for your experiments)
UPDATE Books SET Status = 'Issued' WHERE BookID IN (101, 103, 104,105, 107,108, 110);