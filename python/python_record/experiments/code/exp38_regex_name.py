import re
names=input()
namelist=names.split()
for name in namelist:
 if re.findall(r'^[A,a].*[A,a]$',name):
  print(name)


