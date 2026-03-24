#key in list
n=int(input("enter n : "))
mylist=[]

for i in range(n):
  element=int(input())
  mylist.append(element)

key=int(input("Enter a element to search : "))
if key in mylist:
 print("element is in list")
else:
  print("not in list")