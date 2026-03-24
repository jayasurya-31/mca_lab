import re

text = "bat ball bag"

# Without r
print(re.findall('\bb\w+', text))  # wrong
# With r
print(re.findall(r'\bb\w+', text))  # correct
