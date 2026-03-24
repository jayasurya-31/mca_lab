def word(N):
    s=" "
    for i in range(N):
        s=s+input()+" "
    return s
def found(T,s):
    w = []
    for i in range(T):
        w.append(input())
    remove=s.replace("("," ").replace(")"," ").replace("-"," ").replace(","," ").replace("'"," ").replace("."," ")
    l=remove.split()
    for x in w:
        count=0
        for k in l:
            if k==x:
                count+=1
        print(count)

N=int(input())

s=word(N)
T=int(input())
found(T,s)