s=input("Enter a string")
slow=s.lower()
if slow==slow[::-1]:
    print("palindrome")
else:
    print("not")

print(slow,slow[::-1])