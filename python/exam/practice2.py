# Given [1, 2, 3, 4, 5, 6, 7, 8, 9, 10]
# Create new list with only even numbers squared

s=input("tha")
numb=list(map(int,s.split()))
print(numb)
newnumb=[]
for num in numb:
    if num%2==0:
        newnumb.append(num**2)
print(newnumb)