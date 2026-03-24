def print_sudoku_table(values):
    if len(values) != 81:
        print("Invalid!")
        return
    sudoku = [values[i:i+9] for i in range(0, 81, 9)]

    print("[",end="")
    for i, row in enumerate(sudoku):
        print(row, end="")
        if i != 8:
            print(",")
    print("]")

    def is_valid_group(group):
        return sorted(group) == list(range(1, 10))

    valid = True

    for row in sudoku:
        if not is_valid_group(row):
            valid = False
            break

    if valid:
        for c in range(9):
            col = [sudoku[r][c] for r in range(9)]
            if not is_valid_group(col):
                valid = False
                break
    if valid:
        for row in sudoku:
            if any(num < 1 or num > 9 for num in row):
                valid = False
                break

    if valid:
        print("Valid!")
    else:
        print("Invalid!")


if __name__ == "__main__":
    data = list(map(int, input().strip().split(",")))
    print_sudoku_table(data)
