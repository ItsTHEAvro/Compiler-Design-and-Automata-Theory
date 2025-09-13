from enum import Enum

# Define operator types
class OperatorType(Enum):
    OP_ARITHMETIC = "Arithmetic"      # + - * / %
    OP_ASSIGNMENT = "Assignment"      # = += -= *= /= %= &= |= ^= <<= >>=
    OP_COMPARISON = "Comparison"      # == != < > <= >=
    OP_LOGICAL = "Logical"           # && || !
    OP_BITWISE = "Bitwise"           # & | ^ ~ << >>
    OP_INCREMENT = "Increment"       # ++ --
    OP_OTHER = "Other"               # . -> :: ? :
    OP_INVALID = "Invalid"           # Invalid operator

# Structure to hold operator information
class Token:
    def __init__(self, text="", op_type=OperatorType.OP_INVALID, position=0):
        self.text = text
        self.type = op_type
        self.position = position

# Function to identify operator
def check_operator(input_str, pos):
    token = Token()
    token.position = pos
    token.text = ""
    token.type = OperatorType.OP_INVALID

    length = len(input_str)

    # Check for three-character operators
    if pos + 2 < length:
        three_chars = input_str[pos:pos+3]
        if three_chars in ["<<=", ">>="]:
            token.text = three_chars
            token.type = OperatorType.OP_ASSIGNMENT
            return token

    # Check for two-character operators
    if pos + 1 < length:
        two_chars = input_str[pos:pos+2]

        if two_chars in ["++", "--"]:
            token.text = two_chars
            token.type = OperatorType.OP_INCREMENT
            return token

        if two_chars in ["==", "!=", "<=", ">="]:
            token.text = two_chars
            token.type = OperatorType.OP_COMPARISON
            return token

        if two_chars in ["+=", "-=", "*=", "/=", "%=", "&=", "|=", "^="]:
            token.text = two_chars
            token.type = OperatorType.OP_ASSIGNMENT
            return token

        if two_chars in [">>", "<<"]:
            token.text = two_chars
            token.type = OperatorType.OP_BITWISE
            return token

        if two_chars in ["&&", "||"]:
            token.text = two_chars
            token.type = OperatorType.OP_LOGICAL
            return token

        if two_chars in ["->", "::"]:
            token.text = two_chars
            token.type = OperatorType.OP_OTHER
            return token

    # Single-character operators
    ch = input_str[pos]
    single_char = ch

    if ch in "+-*/%":
        token.text = single_char
        token.type = OperatorType.OP_ARITHMETIC
    elif ch == '=':
        token.text = single_char
        token.type = OperatorType.OP_ASSIGNMENT
    elif ch in "<>!":
        token.text = single_char
        token.type = OperatorType.OP_COMPARISON
    elif ch in "&|^~":
        token.text = single_char
        token.type = OperatorType.OP_BITWISE
    elif ch == '!':
        token.text = single_char
        token.type = OperatorType.OP_LOGICAL
    elif ch in ".?:":
        token.text = single_char
        token.type = OperatorType.OP_OTHER
    else:
        token.text = single_char
        token.type = OperatorType.OP_INVALID

    return token

# Main lexical analyzer
def lexical_analyze(input_str):
    print(f'\nAnalyzing input: "{input_str}"')
    print(f"{'Position':<10} {'Operator':<15} {'Type':<12} {'Valid'}")

    in_block_comment = False
    length = len(input_str)
    i = 0

    while i < length:
        if input_str[i].isspace():
            i += 1
            continue

        # Line comment //
        if i + 1 < length and input_str[i] == '/' and input_str[i+1] == '/':
            while i < length and input_str[i] != '\n':
                i += 1
            continue

        # Block comment /* ... */
        if not in_block_comment and i + 1 < length and input_str[i] == '/' and input_str[i+1] == '*':
            in_block_comment = True
            i += 2
            continue

        if in_block_comment:
            if i + 1 < length and input_str[i] == '*' and input_str[i+1] == '/':
                in_block_comment = False
                i += 2
            else:
                i += 1
            continue

        # Check for operator
        token = check_operator(input_str, i)
        if token.type != OperatorType.OP_INVALID:
            print(f"{token.position:<10} {token.text:<15} {token.type.value:<12} {'Yes'}")
            i += len(token.text)
        else:
            # Non-operator character
            print(f"{i:<10} {input_str[i]:<15} {'Non-operator':<12} {'No'}")
            i += 1

def main():
    print("C Operator Lexical Analyzer")
    print("Enter expression (type 'exit' to quit):")

    while True:
        try:
            user_input = input("\n> ")
            
            if user_input == "exit":
                break
                
            lexical_analyze(user_input)
        except EOFError:
            break

    print("\nAnalysis complete.")

if __name__ == "__main__":
    main()
