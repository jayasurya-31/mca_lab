def factorial(n):
    print(n) 
    if n == 1 or n == 0:
        print(1)
        return 1
    result = n * factorial(n - 1)
    print(result) 
    return result

n = int(input().strip())
if 0 <= n <= 150:
    factorial(n)
