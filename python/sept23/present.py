my_list = list(map(int, input("Enter list elements separated by spaces: ").split()))
search_key = int(input("Enter the key to search: "))

if search_key in my_list:
    print(f"{search_key} is present in the list")
else:
    print(f"{search_key} is not present in the list")



