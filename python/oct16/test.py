name ="kannan"
age=22
print ("hello", name)
#text=input("enter text")
#print (text)
s = "hello"
print(s[0])
print(s[-2])
print(s[1:4])
#.upper(),.lower(),.strip(),.replace(),.split(),
#.join(),.find(),.count(),x in s


s = "python rocks"
print (s.lower())
print (s.upper())
print(s.replace("rocks","rules"))
print(s.split())

import textwrap
s="python programming is fun"
print(textwrap.fill(s,width=3))

s="abcd"
sub ="cd"
count =0
for i in range (len(s)):
    if s[i:i+len(sub)]==sub:
        count+=1
print(count)

print(f"my name is {name} and i am {age} old")
s = "hello"
pos = 1
char = 'a'
s = s[:pos] + char + s[pos+1:]
print(s)  # hallo