#include <stdio.h>
#include <ctype.h>
#include <string.h>

// List of C keywords
char *keywords[] = {
    "auto", "break", "case", "char", "const", "continue", "default", "do", "double", "else", "enum", "extern", "float", "for", "goto", "if", "int", "long", "register", "return", "short", "signed", "sizeof", "static", "struct", "switch", "typedef", "union", "unsigned", "void", "volatile", "while", "inline", "restrict", "_Bool", "_Complex", "_Imaginary"
};
int keywordCount = sizeof(keywords) / sizeof(keywords[0]);

int isKeyword(const char *str) {
    for (int i = 0; i < keywordCount; i++) {
        if (strcmp(str, keywords[i]) == 0)
            return 1;
    }
    return 0;
}

int isValidIdentifier(const char *str) {
    // Empty string check
    if (str[0] == '\0')
        return 0;

    // First character check
    if (!(isalpha(str[0]) || str[0] == '_'))
        return 0;

    // Remaining characters
    for (int i = 1; str[i] != '\0'; i++) {
        if (!(isalnum(str[i]) || str[i] == '_'))
            return 0;
    }

    // Check for keyword
    if (isKeyword(str))
        return 0;

    return 1;
}

int main() {
    char identifier[100];

    printf("Enter an identifier: ");
    scanf("%s", identifier);

    if (isValidIdentifier(identifier))
        printf("Valid identifier.\n");
    else
        printf("Invalid identifier.\n");

    return 0;
}
