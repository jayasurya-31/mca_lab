s = input("Enter a string: ")
count =0
countc =0
countn =0
for ch in s:
    if ch in "AEIOUaeiou":
        count+=1
    elif ch in "1234567890":
        countn+=1
    else:
        countc+=1
print("no of vowels",count)
print("no of consonants",countc)
print("no of numbers",countn)