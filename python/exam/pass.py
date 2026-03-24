import re

def changeA(password):
    password = password.replace('a','@').replace('A','@')
    password = re.sub(r"[sS]","$",password)
    apass=""
    for c in password:
        if c in "eiouEIOU":
            apass=apass+"s"
        else:
            apass=apass+c
    apass+="_"*max(0,12-len(password))
    print(f"#{apass}#")
    print("#",apass,"#")
    
    print("hai",end="")
    print("hai",end="")
    print("hai",end="")


password=input("enter password : ")
changeA(password)