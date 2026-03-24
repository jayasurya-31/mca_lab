#remove duplication
n=int(input("enter n : "))
mylist=[]
for i in range(n):
  element=int(input())
  mylist.append(element)

newlist=list(set(mylist))
print(newlist)

