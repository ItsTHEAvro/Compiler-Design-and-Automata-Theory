def is_keyword(word):
    """Check if the word is a C keyword"""
    keywords = [
        "auto", "break", "case", "char", "const", "continue", "default", "do",
        "double", "else", "enum", "extern", "float", "for", "goto", "if",
        "int", "long", "register", "return", "short", "signed", "sizeof",
        "static", "struct", "switch", "typedef", "union", "unsigned", "void",
        "volatile", "while"
    ]
    return word in keywords

def is_operator(ch):
    """Check if character is an operator"""
    return ch in "+-*/%=<>!&|"

def get_separator_type(ch):
    """Get the type of separator"""
    separator_types = {
        ';': "Separator (Semicolon)",
        ',': "Separator (Comma)",
        '(': "Separator (Left Parenthesis)",
        ')': "Separator (Right Parenthesis)",
        '{': "Separator (Left Brace)",
        '}': "Separator (Right Brace)",
        '[': "Separator (Left Bracket)",
        ']': "Separator (Right Bracket)",
        ':': "Separator (Colon)",
        '.': "Separator (Dot)"
    }
    return separator_types.get(ch, "Separator")

def main():
    print("Enter code line(s):")
    user_input = input()

    i = 0
    length = len(user_input)

    while i < length:
        if user_input[i].isspace():
            i += 1
            continue

        # String literal
        if user_input[i] == '"':
            i += 1
            token = ""
            while i < length and user_input[i] != '"':
                token += user_input[i]
                i += 1
            print(f"Token: {token:<20} Type: String Literal")
            i += 1

        # Single-line comment
        elif i < length - 1 and user_input[i] == '/' and user_input[i + 1] == '/':
            print(f"Token: {user_input[i:]:<20} Type: Single-line Comment")
            break

        # Multi-line comment
        elif i < length - 1 and user_input[i] == '/' and user_input[i + 1] == '*':
            i += 2
            token = ""
            while i < length - 1 and not (user_input[i] == '*' and user_input[i + 1] == '/'):
                token += user_input[i]
                i += 1
            print(f"Token: /*{token:<17}*/ Type: Multi-line Comment")
            i += 2

        # Identifier or keyword
        elif user_input[i].isalpha() or user_input[i] == '_':
            token = ""
            while i < length and (user_input[i].isalnum() or user_input[i] == '_'):
                token += user_input[i]
                i += 1
            if is_keyword(token):
                print(f"Token: {token:<20} Type: Keyword")
            else:
                print(f"Token: {token:<20} Type: Identifier")

        # Number
        elif user_input[i].isdigit():
            token = ""
            dot_count = 0
            while i < length and (user_input[i].isdigit() or user_input[i] == '.'):
                if user_input[i] == '.':
                    dot_count += 1
                token += user_input[i]
                i += 1
            if dot_count <= 1:
                print(f"Token: {token:<20} Type: Number")
            else:
                print(f"Token: {token:<20} Type: Invalid Number")

        # Operators
        elif is_operator(user_input[i]):
            if i < length - 1 and user_input[i] in "=!<>" and user_input[i + 1] == '=':
                token = user_input[i:i+2]
                print(f"Token: {token:<20} Type: Relational Operator")
                i += 2
            elif i < length - 1 and ((user_input[i] == '&' and user_input[i + 1] == '&') or 
                                   (user_input[i] == '|' and user_input[i + 1] == '|')):
                token = user_input[i:i+2]
                print(f"Token: {token:<20} Type: Logical Operator")
                i += 2
            else:
                print(f"Token: {user_input[i]:<20} Type: Operator")
                i += 1

        # Separators / Brackets
        elif user_input[i] in ";(){}[],.":
            print(f"Token: {user_input[i]:<20} Type: {get_separator_type(user_input[i])}")
            i += 1

        # Unknown
        else:
            print(f"Token: {user_input[i]:<20} Type: Unknown")
            i += 1

if __name__ == "__main__":
    main()
