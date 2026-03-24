def count(str):
    fd={}
    for ch in str:
        fd[ch]=fd.get(ch,0)+1
    return fd
string1 = 'Jessa'
fd=count(string1)
print(fd)