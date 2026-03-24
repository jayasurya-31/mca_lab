import re
mobile_no = input("")
print("Valid" if re.findall('^[1-9][0-9]{9}$',mobile_no) else "Invalid")
