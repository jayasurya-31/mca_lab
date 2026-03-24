import math
def isprime(n):
    if n <= 1:
        print("Neither Prime nor Composite")
        return
    if n == 2:
        print("Prime")
        return
    if n % 2 == 0:
        print("Composite")
        return
    for i in range(3, int(math.sqrt(n)) + 1, 2):
        if n % i == 0:
            print("Composite")
            return
    print("Prime")

n = int(input("Enter a number: "))
isprime(n)