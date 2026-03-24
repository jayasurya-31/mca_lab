# Find the person with second highest score
names = ['Alice', 'Bob', 'Charlie', 'David']
scores = [85, 90, 78, 88]
# Answer: David 88
marks=dict(zip(names,scores))
sortedmarks = sorted(marks.items(), key=lambda x: x[1], reverse=True)
name,mark=sortedmarks[1]
print(name,mark)