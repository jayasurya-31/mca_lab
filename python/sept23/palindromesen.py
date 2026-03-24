sentence=input("Enter a the sentence :")
new_sentence=sentence.lower()
clean_sentence=""

for character in new_sentence :
    if character.isalnum():
        clean_sentence=clean_sentence+character

if(clean_sentence==clean_sentence[::-1]):
    print("YES")
else:
    print("NO")