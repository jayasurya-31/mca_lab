#find no of greater elements from remaing elements of the list
n=int(input("enter no of elements : "))
mylist=[]
newlist=[]
count=0

for i in range(n):
  element=int(input())
  mylist.append(element)

for i in range(n):
    count = 0
    for j in range(i + 1, n):
        if mylist[i] < mylist[j]:
            count += 1
    newlist.append(count)

    2
print(mylist)
print(newlist)
