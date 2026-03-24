import re

print("Enter Python statements to check basic syntax rules. Type 'exit' to quit.")

while True:
    code = input("> ")
    if code.lower() == 'exit':
        break
    
    code = code.strip()
    syntax_verified = True
    error_message = ""

    if re.match(r'^\s*(if|for|while|def)\b', code):
        if not code.endswith(':'):
            error_message = f"syntax error in code at position {len(code)}: missing ':'"
            syntax_verified = False
        else:
            for keyword in ['if', 'for', 'while', 'def']:
                if re.match(rf'^\s*{keyword}\b', code):
                    if not re.match(rf'^\s*{keyword}\s', code) and not re.match(rf'^\s*if\s*\(', code):
                        pos = code.find(keyword) + len(keyword)
                        error_message = f"syntax error in code at position {pos}"
                        syntax_verified = False
                        break

    if syntax_verified and re.match(r'^\s*[a-z]+\s*=', code):
        if code.endswith(':'):
            error_message = f"syntax error in code at position {len(code)}"
            syntax_verified = False

    if syntax_verified:
        print("syntax verified successfully!")
    else:
        print(error_message)
