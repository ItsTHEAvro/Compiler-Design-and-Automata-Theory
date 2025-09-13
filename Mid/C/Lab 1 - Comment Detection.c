#include <stdio.h>
#include <string.h>
#include <stdbool.h>

int main() {
    char input[10000] = "";
    char line[1000];
    int inputLen = 0;

    bool singleCommentFound = false;
    bool multiCommentFound = false;

    printf("Enter your C code below (press Enter on an empty line to finish):\n");

    // Read lines until a blank line is entered
    while (fgets(line, sizeof(line), stdin)) {
        // If only newline, break (stop input)
        if (strcmp(line, "\n") == 0)
            break;
        // Append to input buffer
        int len = strlen(line);
        if (inputLen + len < sizeof(input) - 1) {
            strcpy(input + inputLen, line);
            inputLen += len;
        } else {
            printf("Input too long!\n");
            break;
        }
    }

    int lineNumber = 1;
    char *ptr = input;
    while (*ptr) {
        char currLine[1000];
        int j = 0;

        // Extract one line
        while (*ptr && *ptr != '\n') {
            currLine[j++] = *ptr++;
        }
        currLine[j] = '\0';
        if (*ptr == '\n') ptr++;

        // Check for '//' outside quotes
        bool inString = false;
        for (int k = 0; currLine[k]; k++) {
            if (currLine[k] == '"') inString = !inString;
            if (!inString && currLine[k] == '/' && currLine[k + 1] == '/') {
                printf("Single-line comment at line %d: %s\n", lineNumber, currLine + k);
                singleCommentFound = true;
                break;
            }
        }

        lineNumber++;
    }

    // Check for multi-line comments
    char *start = strstr(input, "/*");
    while (start) {
        char *end = strstr(start + 2, "*/");
        if (end) {
            printf("\nMulti-line comment detected:\n");
            while (start <= end + 1) {
                putchar(*start++);
            }
            printf("\n");
            multiCommentFound = true;
            // Look for next multi-line comment
            start = strstr(end + 2, "/*");
        } else {
            printf("\nUnterminated multi-line comment detected starting here:\n%s\n", start);
            break;
        }
    }

    if (!singleCommentFound && !multiCommentFound) {
        printf("\nNo comments found in the text.\n");
    }

    return 0;
}
