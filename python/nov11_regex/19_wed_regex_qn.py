import re

stmt = input("Enter a Python statement: ").strip()

def check_statement(s):
    starters = ("if", "for", "while", "def")
    starts_with_keyword = re.match(r'^(if|for|while|def)\b', s)

    if starts_with_keyword:
        if not s.endswith(':'):
            return "Error: Statement must end with ':'"
    else:
        if s.endswith(':'):
            return "Error: Unexpected ':' at end"

    if s.startswith("if"):
        if not re.match(r'^if(\s|\().+', s):
            return "Error: 'if' must be followed by space or '('"
    elif s.startswith("for") or s.startswith("while") or s.startswith("def"):
        if not re.match(r'^(for|while|def)\s*\s*:', s):
            return "Error: This keyword must be followed by"

    return "Syntax verified Successfully !"

print(check_statement(stmt))
