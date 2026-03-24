import re

text = "My PAN is AMDBR6621F and my friend’s is APQPR1234K  AOPOP3434F KKkOP4554G"

matches = re.findall(r'[A-Z]{5}[0-9]{4}[A-Z]', text)

print(matches)
