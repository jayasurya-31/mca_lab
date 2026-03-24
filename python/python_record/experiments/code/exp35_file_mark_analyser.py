with open("marks.txt", "r") as infile:
    students = infile.readlines()

results = []
totals = []

for line in students:
    parts = line.strip().split(",")
    name = parts[0]
    marks = list(map(float, parts[1:]))

    total = sum(marks)
    average = total / len(marks)

    results.append((name, total, average))
    totals.append(average)

topper = max(results, key=lambda x: x[1])
class_avg = sum(totals) / len(totals)

with open("results.txt", "w") as outfile:
    outfile.write("Student Results:\n")
    for name, total, avg in results:
        outfile.write(f"{name} - Total: {total:.0f}, Average: {avg:.2f}\n")
    outfile.write(f"\nClass Average: {class_avg:.2f}\n")
    outfile.write(f"Topper: {topper[0]} with {topper[1]:.0f} marks\n")

print("Results written to results.txt")

