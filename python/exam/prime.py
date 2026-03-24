import math
def isPrime(n):
    if n<=1:
        print("Prime nor composite")
        return 
    if n==2:
        print("Prime")
        return
    if n%2==0:
        print("composite")
        return
    for i in range (3,int(math.sqrt(n))+1,2):
        if n%i==0:
            print("composite")
            return
        
    print("prime")
            

n=int(input("enter "))
isPrime(n)