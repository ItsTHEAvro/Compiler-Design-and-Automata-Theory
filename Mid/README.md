# Lab Works - Mid

## Lab 01: Comment Detection
**Problem:** Write a C program to identify whether a given line is a comment or not.

**Description:** This program implements a comment detector that can identify both single-line comments (starting with `//`) and multi-line comments (enclosed in `/* */`). It handles edge cases like comments within string literals and unterminated multi-line comments, making it useful for preprocessing C source code.

**Algorithm:**
1. Read multi-line input from user until empty line
2. Parse line by line to detect single-line comments (`//`)
   - Skip characters inside string literals (between quotes)
   - Check for `//` pattern outside strings
3. Parse entire input to detect multi-line comments (`/* ... */`)
   - Use `strstr()` to find `/*` start patterns
   - Find corresponding `*/` end patterns
   - Handle unterminated comments
4. Report findings with line numbers and comment content

## Lab 02: String Pattern Matching
**Problem:** Write a C program to recognize strings under 'a', 'a*b+', 'abb'.

**Description:** This program implements a pattern matcher that recognizes strings conforming to specific regular expressions. It demonstrates finite automata concepts by matching exact strings ('a', 'abb') and a regular expression pattern ('a*b+' - zero or more 'a's followed by one or more 'b's).

**Algorithm:**
1. **Pattern 'a':** Direct string comparison using `strcmp()`
2. **Pattern 'a*b+':** 
   - Match zero or more 'a' characters from start
   - Require at least one 'b' character
   - Match one or more 'b' characters until end
   - Verify entire string is consumed
3. **Pattern 'abb':** Direct string comparison using `strcmp()`
4. Test input against all three patterns and report matches

## Lab 03: Identifier Validation
**Problem:** Write a C program to test whether a given identifier is valid or not.

**Description:** This program validates C language identifiers according to standard naming rules. It checks if a given string can be used as a variable, function, or other identifier name in C programming, ensuring compliance with language syntax rules and avoiding reserved keywords.

**Algorithm:**
1. **First Character Check:** Must be alphabetic or underscore
2. **Remaining Characters Check:** Must be alphanumeric or underscore
3. **Keyword Check:** Compare against predefined C keyword list
4. **Validation Rules:**
   - Non-empty string
   - Starts with letter or underscore
   - Contains only letters, digits, underscores
   - Not a reserved C keyword
5. Return valid/invalid status

## Lab 04: Token Classification
**Problem:** Write a program to recognize tokens from lexemes.

**Description:** This program implements a basic lexical analyzer that breaks down source code into tokens and classifies them by type. It can identify and categorize keywords, identifiers, numbers, operators, separators, string literals, and comments - the fundamental building blocks of programming language syntax analysis.

**Algorithm:**
1. **Lexical Analysis Loop:** Parse input character by character
2. **Token Recognition:**
   - **Whitespace:** Skip spaces, tabs, newlines
   - **String Literals:** Detect quoted strings (`"..."`)
   - **Comments:** Identify `//` (single-line) and `/* ... */` (multi-line)
   - **Identifiers/Keywords:** Start with letter/underscore, check against keyword list
   - **Numbers:** Sequence of digits with optional decimal point
   - **Operators:** Single/double character operators (`+`, `==`, `&&`, etc.)
   - **Separators:** Punctuation marks (`;`, `()`, `{}`, `[]`, etc.)
3. **Classification:** Categorize each token by type and display with formatting

## Lab 05: Whitespace Analysis
**Problem:** Write a program to recognize blank space, tab, and newline characters.

**Description:** This program analyzes text input to identify and count different types of whitespace characters. It's useful for understanding text formatting, code indentation analysis, and preprocessing tasks where whitespace handling is important, such as in Python or other indentation-sensitive languages.

**Algorithm:**
1. **Input Processing:** Read lines until blank line encountered
2. **Character Analysis:** Examine each character in input
   - **Space (ASCII 32):** Count and label as "Blank Space"
   - **Tab (ASCII 9):** Count and label as "Tab"
   - **Newline (ASCII 10):** Count and label as "Newline"
3. **Real-time Display:** Show each whitespace character with ASCII value
4. **Summary Report:** Display total counts for each whitespace type

## Lab 06: Lexical Analyzer for Operators
**Problem:** Write a C program to simulate lexical analyzer for validating operators.

**Description:** This program implements a specialized lexical analyzer focused on operator recognition and classification. It can identify and categorize various C operators including arithmetic, assignment, comparison, logical, bitwise, and increment operators, while handling multi-character operators and operator precedence analysis.

**Algorithm:**
1. **Operator Categories:**
   - Arithmetic: `+`, `-`, `*`, `/`, `%`
   - Assignment: `=`, `+=`, `-=`, `*=`, `/=`, `%=`, etc.
   - Comparison: `==`, `!=`, `<`, `>`, `<=`, `>=`
   - Logical: `&&`, `||`, `!`
   - Bitwise: `&`, `|`, `^`, `~`, `<<`, `>>`
   - Increment: `++`, `--`
   - Other: `.`, `->`, `::`, `?`, `:`

2. **Parsing Strategy:**
   - Check for 3-character operators first (`<<=`, `>>=`)
   - Check for 2-character operators (`++`, `==`, `&&`, etc.)
   - Check for single-character operators
   - Handle comments (skip `//` and `/* ... */`)

3. **Token Analysis:** For each position in input:
   - Skip whitespace and comments
   - Identify longest matching operator
   - Classify by operator type
   - Display position, operator text, type, and validity 
