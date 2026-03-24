sentence=input("Enter sentence")
sentence=sentence.lower()
cleansen=""
for c in sentence:
    if c.isalnum():
        cleansen=cleansen+c

if cleansen==cleansen[::-1]:
    print("yes")
else:
    print("no")
print(cleansen)
print(cleansen[::-1])
