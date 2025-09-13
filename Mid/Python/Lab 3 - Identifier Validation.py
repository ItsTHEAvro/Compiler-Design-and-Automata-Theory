# List of C keywords
keywords = [
    "auto", "break", "case", "char", "const", "continue", "default", "do", "double",
    "else", "enum", "extern", "float", "for", "goto", "if", "int", "long", "register",
    "return", "short", "signed", "sizeof", "static", "struct", "switch", "typedef",
    "union", "unsigned", "void", "volatile", "while", "inline", "restrict", "_Bool",
    "_Complex", "_Imaginary"
]

def is_keyword(string):
    """Check if the string is a C keyword"""
    return string in keywords

def is_valid_identifier(string):
    """Check if the string is a valid C identifier"""
    # Empty string check
    if len(string) == 0:
        return False

    # First character check
    if not (string[0].isalpha() or string[0] == '_'):
        return False

    # Remaining characters
    for i in range(1, len(string)):
        if not (string[i].isalnum() or string[i] == '_'):
            return False

    # Check for keyword
    if is_keyword(string):
        return False

    return True

def main():
    identifier = input("Enter an identifier: ")

    if is_valid_identifier(identifier):
        print("Valid identifier.")
    else:
        print("Invalid identifier.")

if __name__ == "__main__":
    main()
