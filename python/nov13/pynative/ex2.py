my_dict = {'name': 'Alice', 'age': 35, 'city': 'New York', 'profession': 'Doctor'}
print(f"Original dictionary:{my_dict}")
del my_dict["profession"]
print(f"Updated dictionary after removing 'profession': {my_dict}")
print("Printing all key-value pairs:")
for key ,value in my_dict.items():
    print(f"{key}:{value}")
key1='age'
def check(dictionary,key):
    return key in dictionary
print(f"'{key1}' exist?{check(my_dict,key1)}")