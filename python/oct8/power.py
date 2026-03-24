def sum_of_squares(L, i=0):
    if i == len(L):
        return 0
    return L[i]**2 + sum_of_squares(L, i + 1)

n = int(input().strip())
L = []
for _ in range(n):
    L.append(int(input().strip()))

S = sum_of_squares(L)
print(L)
print(S)
