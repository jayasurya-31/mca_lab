--a
DELIMITER $$

CREATE PROCEDURE IssueBook(
    IN p_BookID INT,
    IN p_BorrowerName VARCHAR(100)
)
BEGIN
    DECLARE book_status VARCHAR(20);

    -- Check current status
    SELECT Status INTO book_status
    FROM Books
    WHERE BookID = p_BookID;

    IF book_status = 'Available' THEN

        INSERT INTO Transactions(BookID, BorrowerName, IssueDate)
        VALUES (p_BookID, p_BorrowerName, CURDATE());

        UPDATE Books
        SET Status = 'Issued'
        WHERE BookID = p_BookID;

        SELECT 'Book issued successfully.' AS Message;

    ELSE
        SELECT 'Book is not available for issue.' AS Message;
    END IF;

END$$

DELIMITER ;

--b
DELIMITER $$

CREATE PROCEDURE ReturnBook(
    IN p_BookID INT
)
BEGIN
    DECLARE book_status VARCHAR(20);

    SELECT Status INTO book_status
    FROM Books
    WHERE BookID = p_BookID;

    IF book_status = 'Issued' THEN

        UPDATE Books
        SET Status = 'Available'
        WHERE BookID = p_BookID;

        -- Delete latest transaction of that book
        DELETE FROM Transactions
        WHERE TransactionID = (
            SELECT TransactionID FROM (
                SELECT TransactionID
                FROM Transactions
                WHERE BookID = p_BookID
                ORDER BY IssueDate DESC
                LIMIT 1
            ) AS temp
        );

        SELECT 'Book returned successfully.' AS Message;

    ELSE
        SELECT 'Book is not currently issued.' AS Message;
    END IF;

END$$

DELIMITER ;


--c
DELIMITER $$

CREATE PROCEDURE CountIssuedBooks(
    OUT totalIssued INT
)
BEGIN
    SELECT COUNT(*) INTO totalIssued
    FROM Books
    WHERE Status = 'Issued';
END$$

DELIMITER ;

CALL CountIssuedBooks(@count);
SELECT @count;

--d
DELIMITER $$

CREATE PROCEDURE GetBorrowedBooks(
    IN p_BorrowerName VARCHAR(100)
)
BEGIN
    SELECT 
        b.Title,
        b.Author,
        t.IssueDate
    FROM Transactions t
    JOIN Books b ON t.BookID = b.BookID
    WHERE t.BorrowerName = p_BorrowerName;
END$$

DELIMITER ;

--e
DELIMITER $$

CREATE PROCEDURE CalculateFine(
    IN p_BookID INT,
    INOUT FineAmount INT
)
BEGIN
    DECLARE issue_date DATE;
    DECLARE borrowed_days INT;
    DECLARE extra_days INT;

    -- Get latest issue date
    SELECT IssueDate INTO issue_date
    FROM Transactions
    WHERE BookID = p_BookID
    ORDER BY IssueDate DESC
    LIMIT 1;

    SET borrowed_days = DATEDIFF(CURDATE(), issue_date);

    IF borrowed_days > 7 THEN
        SET extra_days = borrowed_days - 7;
        SET FineAmount = extra_days * 5;
    ELSE
        SET FineAmount = 0;
    END IF;

    SELECT 
        borrowed_days AS TotalDays,
        FineAmount AS Fine;

END$$

DELIMITER ;

SET @fine = 0;
CALL CalculateFine(101, @fine);
SELECT @fine;