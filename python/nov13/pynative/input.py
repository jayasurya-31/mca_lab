n = int(input("Enter number of records: "))

students = {}

for _ in range(n):
    line = input("Enter record: ")
    
    # Extract student ID (everything before first :)
    sid = line.split(':')[0]
    
    # Remaining content after removing sid:
    rest = line[len(sid) + 1:]
    
    # Split into key-value pairs
    pairs = rest.split(';')
    
    inner = {}
    for p in pairs:
        key, val = p.split(':')
        
        # If marks contain multiple subjects
        if key == "marks":
            sub_dict = {}
            subjects = val.split(',')
            for s in subjects:
                subject, score = s.split('*')
                sub_dict[subject] = int(score)
            inner[key] = sub_dict
        else:
            inner[key] = val
    
    students[sid] = inner


print("\nFinal Nested Dictionary:")
print(students)
