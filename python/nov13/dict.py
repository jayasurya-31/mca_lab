di={"n":"kanna","m":89,"fr":["monna","kinna","donna"]}
print(di)
l=len(di)
print(l)
print(type(di))

d2=dict(name="john",age=34,country="india")
print(d2)

print(d2['age'])
print(d2.get("name"))
print(d2.keys())
x=d2.keys()
print(x)
d2["add"]="chptd"
print(x)
y=d2.values()
print(y)
for i in y:
    print(i)
z=di.items()
print(z)
for i in z:
    print (i)
print(d2.keys())
if "name" in d2:
    print("yeah")
di.pop("n")
print(di)
d3=di.copy()
print(di)
print(d3)
child1 = {
  "name" : "Emil",
  "year" : 2004
}
child2 = {
  "name" : "Tobias",
  "year" : 2007
}
child3 = {
  "name" : "Linus",
  "year" : 2011
}

myfamily = {
  "child1" : child1,
  "child2" : child2,
  "child3" : child3
}
print(myfamily.items())
for x, obj in myfamily.items():
  print(x)

  for y in obj:
    print(y + ':', obj[y])
