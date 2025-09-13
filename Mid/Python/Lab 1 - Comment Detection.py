import sys

def main():
    input_lines = []
    single_comment_found = False
    multi_comment_found = False

    print("Enter your C code below (press Enter on an empty line to finish):")

    # Read lines until a blank line is entered
    while True:
        try:
            line = input()
            if line == "":
                break
            input_lines.append(line + "\n")
        except EOFError:
            break

    # Join all input into a single string
    input_text = "".join(input_lines)

    line_number = 1
    lines = input_text.split('\n')
    
    for curr_line in lines:
        if curr_line == "":
            continue
            
        # Check for '//' outside quotes
        in_string = False
        for k in range(len(curr_line) - 1):
            if curr_line[k] == '"':
                in_string = not in_string
            if not in_string and curr_line[k] == '/' and curr_line[k + 1] == '/':
                print(f"Single-line comment at line {line_number}: {curr_line[k:]}")
                single_comment_found = True
                break

        line_number += 1

    # Check for multi-line comments
    start_pos = input_text.find("/*")
    while start_pos != -1:
        end_pos = input_text.find("*/", start_pos + 2)
        if end_pos != -1:
            print("\nMulti-line comment detected:")
            print(input_text[start_pos:end_pos + 2])
            multi_comment_found = True
            # Look for next multi-line comment
            start_pos = input_text.find("/*", end_pos + 2)
        else:
            print(f"\nUnterminated multi-line comment detected starting here:\n{input_text[start_pos:]}")
            break

    if not single_comment_found and not multi_comment_found:
        print("\nNo comments found in the text.")

if __name__ == "__main__":
    main()
