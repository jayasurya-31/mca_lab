# Given two lists: names = ['Alice', 'Bob', 'Charlie']
#                  scores = [85, 90, 78]
# Create dictionary and find person with highest score

names = ['Alice', 'Bob', 'Charlie']
scores = [85, 90, 78]
marks={}
for i in range(len(names)):
    marks[names[i]]=scores[i]
print(marks)
topper=max(marks.values())
for name,mark in marks.items():
    if(mark==topper):
        print(name,mark)