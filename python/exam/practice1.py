# Convert "Hello123World" to "h3ll01234w0rld"
# (lowercase + replace vowels with numbers: a=1, e=2, i=3, o=4, u=5)
import re
s=input("tha")
news=s.lower()
news=re.sub(r"[aA]","1",news)
mp={'e':'2','i':'3','o':'4','u':'5'}
for c in mp:
        news=news.replace(c,mp[c])
print(news)

s = input("Enter string: ")
news = s.lower()

# Dictionary mapping
vowels = {'a':'1', 'e':'2', 'i':'3', 'o':'4', 'u':'5'}

# Replace each vowel
for vowel, number in vowels.items():
    news = news.replace(vowel, number)

print(news)