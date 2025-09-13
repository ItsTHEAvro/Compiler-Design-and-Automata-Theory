#include <stdio.h>
#include <string.h>
#include <ctype.h>

int isKeyword(const char *word) {
    const char *keywords[] = {
        "auto", "break", "case", "char", "const", "continue", "default", "do",
        "double", "else", "enum", "extern", "float", "for", "goto", "if",
        "int", "long", "register", "return", "short", "signed", "sizeof",
        "static", "struct", "switch", "typedef", "union", "unsigned", "void",
        "volatile", "while"
    };
    int n = sizeof(keywords) / sizeof(keywords[0]);
    for (int i = 0; i < n; i++) {
        if (strcmp(word, keywords[i]) == 0)
            return 1;
    }
    return 0;
}

int isOperator(char ch) {
    return strchr("+-*/%=<>!&|", ch) != NULL;
}

const char* getSeparatorType(char ch) {
    switch (ch) {
        case ';': return "Separator (Semicolon)";
        case ',': return "Separator (Comma)";
        case '(': return "Separator (Left Parenthesis)";
        case ')': return "Separator (Right Parenthesis)";
        case '{': return "Separator (Left Brace)";
        case '}': return "Separator (Right Brace)";
        case '[': return "Separator (Left Bracket)";
        case ']': return "Separator (Right Bracket)";
        case ':': return "Separator (Colon)";
        case '.': return "Separator (Dot)";
        default: return "Separator";
    }
}

int main() {
    char input[1000];
    printf("Enter code line(s):\n");
    fgets(input, sizeof(input), stdin);

    int i = 0, len = strlen(input);
    char token[100];
    int k = 0;

    while (i < len) {
        if (isspace(input[i])) {
            i++;
            continue;
        }

        // String literal
        if (input[i] == '"') {
            i++;
            k = 0;
            while (i < len && input[i] != '"') {
                token[k++] = input[i++];
            }
            token[k] = '\0';
            printf("Token: %-20s Type: String Literal\n", token);
            i++;
        }

        // Single-line comment
        else if (input[i] == '/' && input[i + 1] == '/') {
            printf("Token: %-20s Type: Single-line Comment\n", &input[i]);
            break;
        }

        // Multi-line comment
        else if (input[i] == '/' && input[i + 1] == '*') {
            i += 2;
            k = 0;
            while (i < len && !(input[i] == '*' && input[i + 1] == '/')) {
                token[k++] = input[i++];
            }
            token[k] = '\0';
            printf("Token: /*%-17s*/ Type: Multi-line Comment\n", token);
            i += 2;
        }

        // Identifier or keyword
        else if (isalpha(input[i]) || input[i] == '_') {
            k = 0;
            while (isalnum(input[i]) || input[i] == '_') {
                token[k++] = input[i++];
            }
            token[k] = '\0';
            if (isKeyword(token))
                printf("Token: %-20s Type: Keyword\n", token);
            else
                printf("Token: %-20s Type: Identifier\n", token);
        }

        // Number
        else if (isdigit(input[i])) {
            k = 0;
            int dot_count = 0;
            while (isdigit(input[i]) || input[i] == '.') {
                if (input[i] == '.') dot_count++;
                token[k++] = input[i++];
            }
            token[k] = '\0';
            if (dot_count <= 1)
                printf("Token: %-20s Type: Number\n", token);
            else
                printf("Token: %-20s Type: Invalid Number\n", token);
        }

        // Operators
        else if (isOperator(input[i])) {
            if ((input[i] == '=' || input[i] == '!' || input[i] == '<' || input[i] == '>') && input[i + 1] == '=') {
                printf("Token: %-20s Type: Relational Operator\n", (char[]){input[i], input[i + 1], '\0'});
                i += 2;
            } else if ((input[i] == '&' && input[i + 1] == '&') || (input[i] == '|' && input[i + 1] == '|')) {
                printf("Token: %-20s Type: Logical Operator\n", (char[]){input[i], input[i + 1], '\0'});
                i += 2;
            } else {
                printf("Token: %-20c Type: Operator\n", input[i]);
                i++;
            }
        }

        // Separators / Brackets
        else if (strchr(";(){}[],.:", input[i]) != NULL) {
            printf("Token: %-20c Type: %s\n", input[i], getSeparatorType(input[i]));
            i++;
        }

        // Unknown
        else {
            printf("Token: %-20c Type: Unknown\n", input[i]);
            i++;
        }
    }

    return 0;
}
