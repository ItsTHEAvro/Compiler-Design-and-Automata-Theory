def main():
    blank_count = 0
    tab_count = 0
    newline_count = 0
    whitespace_count = 0
    total_chars = 0

    print("Eanter your text (blank line to end):")

    while True:
        try:
            line = input()
            if line == "":
                break
            # Add newline character back since input() strips it
            line += '\n'
        except EOFError:
            break

        for ch in line:
            total_chars += 1
            if ch == ' ':
                blank_count += 1
                whitespace_count += 1
                print(f"Character: [space]      ASCII: {ord(ch):3d}   Type: Blank Space")
            elif ch == '\t':
                tab_count += 1
                whitespace_count += 1
                print(f"Character: [\\t]         ASCII: {ord(ch):3d}   Type: Tab")
            elif ch == '\n':
                newline_count += 1
                whitespace_count += 1
                print(f"Character: [\\n]         ASCII: {ord(ch):3d}   Type: Newline")

    print("\n========== Summary ==========")
    print(f"Total characters entered     : {total_chars}")
    print(f"Total whitespace characters  : {whitespace_count}")
    print(f"  - Blank spaces             : {blank_count}")
    print(f"  - Tabs                     : {tab_count}")
    print(f"  - Newlines                 : {newline_count}")
    print("================================")

if __name__ == "__main__":
    main()
