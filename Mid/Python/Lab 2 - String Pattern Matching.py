def is_a(string):
    """Function to check if the string is exactly 'a'"""
    return string == "a"

def is_a_star_b_plus(string):
    """Function to check if the string matches a*b+"""
    i = 0
    length = len(string)

    # Match 0 or more a's
    while i < length and string[i] == 'a':
        i += 1

    # Must have at least one b
    if i >= length or string[i] != 'b':
        return False

    # Match 1 or more b's
    while i < length and string[i] == 'b':
        i += 1

    # If entire string is consumed, it matches
    return i == length

def is_abb(string):
    """Function to check if the string is exactly 'abb'"""
    return string == "abb"

def main():
    user_input = input("Enter a string: ")

    matched = False

    if is_a(user_input):
        print("The string matches the pattern: 'a'")
        matched = True

    if is_a_star_b_plus(user_input):
        print("The string matches the pattern: 'a*b+'")
        matched = True

    if is_abb(user_input):
        print("The string matches the pattern: 'abb'")
        matched = True

    if not matched:
        print("The string does not match any of the patterns: 'a', 'a*b+', or 'abb'")

if __name__ == "__main__":
    main()
