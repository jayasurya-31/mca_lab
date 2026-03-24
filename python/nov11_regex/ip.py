import re

def checkip(ip):
    pattern = r'^((25[0-5]|2[0-4]\d|1\d\d|[1-9]?\d)\.){3}(25[0-5]|2[0-4]\d|1\d\d|[1-9]?\d)$'
    print("Valid" if re.match(pattern, ip) else "Invalid")

ip = input("")
checkip(ip)
