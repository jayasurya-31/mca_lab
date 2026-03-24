num = int(input(""))
students = {}

for i in range(num):
    name = input("")
    marks = int(input(""))
    students[name] = marks
students = dict(sorted(students.items(), key=lambda x: x[1], reverse=True))
print(students)

if len(students) == 0:
    print("Topper: None")
    print("Students with marks less than 24: None")
    print("Class Average: 0.00 marks")
else:
    max_marks = max(students.values())
    toppers = [f"{name}: {marks}" for name, marks in students.items() if marks == max_marks]
    print("Topper:", ", ".join(toppers))
    low_scorers = sorted([(name, marks) for name, marks in students.items() if marks < 24],
                         key=lambda x: x[1])
    if low_scorers:
        formatted = ", ".join([f"{name}:{marks}" for name, marks in low_scorers])
        print("Students with marks less than 24:", formatted)
    else:
        print("Students with marks less than 24: None")
    average = sum(students.values()) / len(students)
    print(f"Class Average: {average:.2f} marks")
