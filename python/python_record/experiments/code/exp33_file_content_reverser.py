with open("input.txt", "r") as infile:
    lines = infile.readlines()

# Reverse line order and text of each line
reversed_lines = [line.strip()[::-1] for line in lines[::-1]]

with open("reversed.txt", "w") as outfile:
    for line in reversed_lines:
        outfile.write(line + "\n")

print("Reversed content written to reversed.txt")
