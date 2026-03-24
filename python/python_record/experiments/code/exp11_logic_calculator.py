choice = 0
while choice != 5:
    print()

    print("Menu")
    print("1. and")
    print("2. or")
    print("3. not")
    print("4. xor")
    print("5. Exit")
    choice = int(input("Enter your choice: "))
    if choice == 5:
        break
    a = int(input("Enter first number: "))
    if choice != 3:
        b = int(input("Enter second number: "))
    
    if choice == 1:
        print(f"{a} and {b} = ",(a&b))
    if choice == 2:
        print(f"{a} or {b} = ",(a|b))
    if choice == 3:
        print(f"not of {a} = {~a}")
    if choice == 4:
        print(f"{a} xor {b} = ",(a^b))
    if choice == 5:
        break
    if choice > 5:
      print("invalid choice")
print("End of program")