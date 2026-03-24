
while True:
    print("\nLogical Operations Menu:")
    print("1. AND operation")
    print("2. OR operation")
    print("3. XOR operation")
    print("4. NOT operation")
    print("5. Exit")
    choice = input("Enter your choice (1-5): ")
    
    match choice:
        case '5':
            print("Exiting program...")
            break
        case '4':
            num = int(input("Enter a number: "))
            result = ~num
            print(f"NOT {num} = {result}")
        case '1' | '2' | '3':
            num1 = int(input("Enter first number: "))
            num2 = int(input("Enter second number: "))
            match choice:
                case '1':
                    result = num1 & num2
                    print(f"{num1} AND {num2} = {result}")
                case '2':
                    result = num1 | num2
                    print(f"{num1} OR {num2} = {result}")
                case '3':
                    result = num1 ^ num2
                    print(f"{num1} XOR {num2} = {result}")
        case _:
            print("Invalid choice! Please select 1-5")
