#count of list element
n=int(input("enter n : "))
mylist=[]
for i in range(n):
  element=int(input())
  mylist.append(element)
myset=set()
for key in mylist:
 num=mylist.count(key)
 if key not in myset:
  print(f"{key}: {num} times")
  myset.add(key)