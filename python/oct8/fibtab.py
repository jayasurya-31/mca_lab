def fibonacci(n):
    if n == 1:
        return 0
    elif n == 2:
        return 1
    fib = [0, 1]
    for i in range(2, n):
        fib.append(fib[i - 1] + fib[i - 2])
    
    return fib[n - 1]

n = int(input().strip())

if n >= 1:
    print(fibonacci(n))

