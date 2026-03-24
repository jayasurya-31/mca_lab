import re
def checkpan(pan):
    print("Valid" if re.findall(r'^[A-Z]{5}[0-9]{4}[A-Z]$',pan) else"Invalid")
pan =input("")
checkpan(pan)