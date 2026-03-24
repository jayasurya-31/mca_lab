n=int(input())
L=[int(input()) for i in range(n)]
Rs=list(map(lambda x: "Rs."+str(x),L))
print(Rs)