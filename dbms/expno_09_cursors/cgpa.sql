CREATE TABLE ktu_grade_points (
    grade_letter VARCHAR(10) PRIMARY KEY,
    points DECIMAL(3,1)
);

INSERT INTO ktu_grade_points (grade_letter, points) VALUES 
('S', 10.0), ('A+', 9.0), ('A', 8.5), ('B+', 8.0), ('B', 7.5), 
('C+', 7.0), ('C', 6.5), ('D', 6.0), ('P', 5.5), ('F', 0.0), 
('FE', 0.0), ('ab', 0.0);

-- Table for course details
CREATE TABLE courses (
    course_code VARCHAR(15) PRIMARY KEY,
    course_title VARCHAR(100),
    credits INT
);

-- Table for student results (Letter Grades)
CREATE TABLE student_grades (
    student_id INT,
    course_code VARCHAR(15),
    grade VARCHAR(5),
    FOREIGN KEY (course_code) REFERENCES courses(course_code)
);

-- Table for final CGPA calculation results
CREATE TABLE student_cgpa (
    student_id INT PRIMARY KEY,
    cgpa DECIMAL(4,2)
);

INSERT INTO courses (course_code, course_title, credits) VALUES 
('20MCA101', 'MATHEMATICAL FOUNDATIONS FOR COMPUTING', 4),
('20MCA103', 'DIGITAL FUNDAMENTALS AND COMPUTER ARCHITECTURE', 4),
('20MCA105', 'ADVANCED DATA STRUCTURES', 4),
('20MCA107', 'ADVANCED SOFTWARE ENGINEERING', 4),
('20MCA131', 'PROGRAMMING LAB', 2),
('20MCA133', 'WEB PROGRAMMING LAB', 2),
('20MCA135', 'DATA STRUCTURES LAB', 2);

INSERT INTO student_grades (student_id, course_code, grade) VALUES
(1, '20MCA101', 'D'), (1, '20MCA103', 'D'), (1, '20MCA105', 'C+'), (1, '20MCA107', 'D'), (1, '20MCA131', 'A'), (1, '20MCA133', 'C+'), (1, '20MCA135', 'A+'),
(2, '20MCA101', 'A+'), (2, '20MCA103', 'B'), (2, '20MCA105', 'C+'), (2, '20MCA107', 'D'), (2, '20MCA131', 'S'), (2, '20MCA133', 'S'), (2, '20MCA135', 'S'),
(3, '20MCA101', 'A+'), (3, '20MCA103', 'C'), (3, '20MCA105', 'C'), (3, '20MCA107', 'D'), (3, '20MCA131', 'S'), (3, '20MCA133', 'A'), (3, '20MCA135', 'B'),
(4, '20MCA101', 'B+'), (4, '20MCA103', 'B'), (4, '20MCA105', 'B'), (4, '20MCA107', 'C'), (4, '20MCA131', 'S'), (4, '20MCA133', 'S'), (4, '20MCA135', 'S'),
(5, '20MCA101', 'A'), (5, '20MCA103', 'B'), (5, '20MCA105', 'B'), (5, '20MCA107', 'C'), (5, '20MCA131', 'A+'), (5, '20MCA133', 'B+'), (5, '20MCA135', 'A'),
(6, '20MCA101', 'C+'), (6, '20MCA103', 'B'), (6, '20MCA105', 'B+'), (6, '20MCA107', 'B'), (6, '20MCA131', 'A'), (6, '20MCA133', 'A'), (6, '20MCA135', 'A+'),
(7, '20MCA101', 'B'), (7, '20MCA103', 'C+'), (7, '20MCA105', 'C+'), (7, '20MCA107', 'D'), (7, '20MCA131', 'B+'), (7, '20MCA133', 'S'), (7, '20MCA135', 'A'),
(8, '20MCA101', 'C'), (8, '20MCA103', 'C'), (8, '20MCA105', 'C+'), (8, '20MCA107', 'C'), (8, '20MCA131', 'S'), (8, '20MCA133', 'S'), (8, '20MCA135', 'S'),
(9, '20MCA101', 'A+'), (9, '20MCA103', 'A'), (9, '20MCA105', 'B+'), (9, '20MCA107', 'A'), (9, '20MCA131', 'S'), (9, '20MCA133', 'S'), (9, '20MCA135', 'S'),
(10, '20MCA101', 'B'), (10, '20MCA103', 'B'), (10, '20MCA105', 'C+'), (10, '20MCA107', 'C'), (10, '20MCA131', 'A+'), (10, '20MCA133', 'S'), (10, '20MCA135', 'S');