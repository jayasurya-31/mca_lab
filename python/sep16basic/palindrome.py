s = input("Enter a string: ")

if s.lower() == s.lower()[::-1]:
    print("Yes")
else:
    print("No")
