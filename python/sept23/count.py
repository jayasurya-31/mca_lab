mylist = list(map(int, input("Enter list elements: ").split()))
seen=set()
for num in mylist:
    count = mylist.count(num)
    if num not in seen:
        print(f"{num} is present in list for {count} times")
        seen.add(num)