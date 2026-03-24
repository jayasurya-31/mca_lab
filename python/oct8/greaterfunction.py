# Number of greater elements in list using function

def input_elements(L, n):
    for i in range(n):
        element = int(input())
        L.append(element)
    return L

def counter(L, n):
    C = []
    for i in range(n):
        count = 0
        for j in range(i + 1, n):
            if L[i] < L[j]:
                count += 1
        C.append(count)
    return C

def display(L, C):
    print(L)
    print(C)

n = int(input("Enter the number of elements: "))
L = []
input_elements(L, n)
C = counter(L, n)
display(L, C)