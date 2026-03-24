class Course:
    def __init__(self, code, name, credit, prerequisites=None):
        self.code = code
        self.name = name
        self.credit = credit
        self.prerequisites = prerequisites or []

    def display_info(self):
        print(f"{self.code} - {self.name} ({self.credit} credits)")
        if self.prerequisites:
            print("Prerequisites:", ", ".join(self.prerequisites))
        else:
            print("No prerequisites")


class Student:
    def __init__(self, student_id, name):
        self.student_id = student_id
        self.name = name
        self.enrolled_courses = []
        self.grades = {}

    def enroll(self, course):
        self.enrolled_courses.append(course)
        print(f"{self.name} enrolled in {course.name}")

    def record_grade(self, course, grade):
        self.grades[course.code] = grade

    def view_grades(self):
        for c, g in self.grades.items():
            print(f"{c}: {g}")


class CampusManagementSystem:
    def __init__(self):
        self.students = {}
        self.courses = {}

    def add_course(self, course):
        self.courses[course.code] = course

    def add_student(self, student):
        self.students[student.student_id] = student

    def enroll_student(self, student_id, course_code):
        student = self.students[student_id]
        course = self.courses[course_code]
        student.enroll(course)

    def record_student_grade(self, student_id, course_code, grade):
        student = self.students[student_id]
        course = self.courses[course_code]
        student.record_grade(course, grade)

    def display_all_records(self):
        for sid, student in self.students.items():
            print(f"\nStudent: {student.name}")
            student.view_grades()


# Example usage (not part of exam algorithm)
cms = CampusManagementSystem()
c1 = Course("CS101", "Python Programming", 4)
c2 = Course("CS201", "Data Structures", 3, ["CS101"])
s1 = Student(1, "Arjun")

cms.add_course(c1)
cms.add_course(c2)
cms.add_student(s1)
cms.enroll_student(1, "CS101")
cms.record_student_grade(1, "CS101", "A")
cms.display_all_records()
