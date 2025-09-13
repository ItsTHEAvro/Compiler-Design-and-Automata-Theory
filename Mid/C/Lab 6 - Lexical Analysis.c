#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdbool.h>
//> a = b + c * 2;
// Define operator types
typedef enum {
    OP_ARITHMETIC,      // + - * / %
    OP_ASSIGNMENT,      // = += -= *= /= %= &= |= ^= <<= >>=
    OP_COMPARISON,      // == != < > <= >=
    OP_LOGICAL,         // && || !
    OP_BITWISE,         // & | ^ ~ << >>
    OP_INCREMENT,       // ++ --
    OP_OTHER,           // . -> :: ? :
    OP_INVALID          // Invalid operator
} OperatorType;

// Structure to hold operator information
typedef struct {
    char text[4];       // Operator text (up to 3 chars + null terminator)
    OperatorType type;  // Operator type
    int position;       // Position in input string
} Token;

// Function to identify operator
Token checkOperator(const char* input, int pos) {
    Token token;
    token.position = pos;
    token.text[0] = '\0';
    token.type = OP_INVALID;

    int len = strlen(input);

    // Check for three-character operators
    if (pos + 2 < len) {
        char threeChars[4] = {input[pos], input[pos+1], input[pos+2], '\0'};
        if (strcmp(threeChars, "<<=") == 0 || strcmp(threeChars, ">>=") == 0) {
            strcpy(token.text, threeChars);
            token.type = OP_ASSIGNMENT;
            return token;
        }
    }

    // Check for two-character operators
    if (pos + 1 < len) {
        char twoChars[3] = {input[pos], input[pos+1], '\0'};

        if (strcmp(twoChars, "++") == 0 || strcmp(twoChars, "--") == 0) {
            strcpy(token.text, twoChars);
            token.type = OP_INCREMENT;
            return token;
        }

        if (strcmp(twoChars, "==") == 0 || strcmp(twoChars, "!=") == 0 ||
            strcmp(twoChars, "<=") == 0 || strcmp(twoChars, ">=") == 0) {
            strcpy(token.text, twoChars);
            token.type = OP_COMPARISON;
            return token;
        }

        if (strcmp(twoChars, "+=") == 0 || strcmp(twoChars, "-=") == 0 ||
            strcmp(twoChars, "*=") == 0 || strcmp(twoChars, "/=") == 0 ||
            strcmp(twoChars, "%=") == 0 || strcmp(twoChars, "&=") == 0 ||
            strcmp(twoChars, "|=") == 0 || strcmp(twoChars, "^=") == 0) {
            strcpy(token.text, twoChars);
            token.type = OP_ASSIGNMENT;
            return token;
        }

        if (strcmp(twoChars, ">>") == 0 || strcmp(twoChars, "<<") == 0) {
            strcpy(token.text, twoChars);
            token.type = OP_BITWISE;
            return token;
        }

        if (strcmp(twoChars, "&&") == 0 || strcmp(twoChars, "||") == 0) {
            strcpy(token.text, twoChars);
            token.type = OP_LOGICAL;
            return token;
        }

        if (strcmp(twoChars, "->") == 0 || strcmp(twoChars, "::") == 0) {
            strcpy(token.text, twoChars);
            token.type = OP_OTHER;
            return token;
        }
    }

    // Single-character operators
    char ch = input[pos];
    char singleChar[2] = {ch, '\0'};

    if (strchr("+-*/%", ch)) {
        strcpy(token.text, singleChar);
        token.type = OP_ARITHMETIC;
    } else if (ch == '=') {
        strcpy(token.text, singleChar);
        token.type = OP_ASSIGNMENT;
    } else if (strchr("<>!", ch)) {
        strcpy(token.text, singleChar);
        token.type = OP_COMPARISON;
    } else if (strchr("&|^~", ch)) {
        strcpy(token.text, singleChar);
        token.type = OP_BITWISE;
    } else if (ch == '!') {
        strcpy(token.text, singleChar);
        token.type = OP_LOGICAL;
    } else if (strchr(".?:", ch)) {
        strcpy(token.text, singleChar);
        token.type = OP_OTHER;
    } else {
        strcpy(token.text, singleChar);
        token.type = OP_INVALID;
    }

    return token;
}

// Get string name of operator type
const char* getOperatorTypeName(OperatorType type) {
    switch (type) {
        case OP_ARITHMETIC: return "Arithmetic";
        case OP_ASSIGNMENT: return "Assignment";
        case OP_COMPARISON: return "Comparison";
        case OP_LOGICAL:    return "Logical";
        case OP_BITWISE:    return "Bitwise";
        case OP_INCREMENT:  return "Increment";
        case OP_OTHER:      return "Other";
        default:            return "Invalid";
    }
}

// Main lexical analyzer
void lexicalAnalyze(const char* input) {
    printf("\nAnalyzing input: \"%s\"\n", input);
    printf("%-10s %-15s %-12s %s\n", "Position", "Operator", "Type", "Valid");

    bool inBlockComment = false;
    int len = strlen(input);

    for (int i = 0; i < len;) {
        if (isspace(input[i])) {
            i++;
            continue;
        }

        // Line comment //
        if (i + 1 < len && input[i] == '/' && input[i+1] == '/') {
            while (i < len && input[i] != '\n') i++;
            continue;
        }

        // Block comment /* ... */
        if (!inBlockComment && i + 1 < len && input[i] == '/' && input[i+1] == '*') {
            inBlockComment = true;
            i += 2;
            continue;
        }

        if (inBlockComment) {
            if (i + 1 < len && input[i] == '*' && input[i+1] == '/') {
                inBlockComment = false;
                i += 2;
            } else {
                i++;
            }
            continue;
        }

        // Check for operator
        Token token = checkOperator(input, i);
        if (token.type != OP_INVALID) {
            printf("%-10d %-15s %-12s %s\n", token.position, token.text, getOperatorTypeName(token.type), "Yes");
            i += strlen(token.text);
        } else {
            // Non-operator character
            printf("%-10d %-15c %-12s %s\n", i, input[i], "Non-operator", "No");
            i++;
        }
    }
}

int main() {
    char input[256];

    printf("C Operator Lexical Analyzer\n");
    printf("Enter expression (type 'exit' to quit):\n");

    while (1) {
        printf("\n> ");
        if (!fgets(input, sizeof(input), stdin)) {
            break;
        }

        input[strcspn(input, "\n")] = '\0';  // Remove newline

        if (strcmp(input, "exit") == 0)
            break;

        lexicalAnalyze(input);
    }

    printf("\nAnalysis complete.\n");
    return 0;
}
