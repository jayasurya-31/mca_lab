from collections import Counter

with open("story.txt", "r") as file:
    text = file.read()

lines = text.splitlines()
words = text.split()
characters = len(text)

word_counts = Counter(word.strip('.,!?').lower() for word in words)
most_common = word_counts.most_common(1)[0]

print("File Statistics:")
print(f"Total lines: {len(lines)}")
print(f"Total words: {len(words)}")
print(f"Total characters: {characters}")
print(f"Most frequent word: {most_common[0]} ({most_common[1]} times)")
