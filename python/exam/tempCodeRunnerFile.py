# Find the person with second highest score
names = ['Alice', 'Bob', 'Charlie', 'David']
scores = [85, 90, 78, 88]
# Answer: David 88
marks=dict(zip(names,scores))
sortedmarks=marks.items(lambda z:z[1])
print(f"2nd place:{sortedmarks.items(sortedmarks[2])}")