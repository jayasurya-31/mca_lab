N = int(input())
M = int(input())
students = {}
for _ in range(N):
    reg_no = input().strip()
    student_data = {}
    for j in range(1, M + 1):
        q1 = float(input())
        q2 = float(input())
        student_data[j] = [q1, q2]
    students[reg_no] = student_data
totals = {}
for reg_no, modules in students.items():
    total = 0
    for marks in modules.values():
        total += max(marks)
    totals[reg_no] = total
output = ", ".join([f"{reg}: {totals[reg]}" for reg in totals])
print(output)
#print(students)