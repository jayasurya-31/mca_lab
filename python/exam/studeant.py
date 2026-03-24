jayettan={}
s=int(input("Enter no of jayetten "))
for i in range (s):
    name=input("Enter the name of kunna:")
    Age=int(input("Enter the Age:"))
    jayettan[name]=Age

print(jayettan)

for name,Age in jayettan.items():
    if Age>18 and("A" in name[0] or "a" in name[0]):
        print("Certified KUnna",name,Age)
    elif Age<18:
        print("Certified Pocso",name,Age)
    else:
        print("Certified Kunndan",name,Age)
