#include <stdio.h>
#include <string.h>

int main() {
    char line[1000];
    int blankCount = 0, tabCount = 0, newlineCount = 0, whitespaceCount = 0;
    int totalChars = 0;

    printf("Eanter your text (blank line to end):\n");

    while (1) {
        if (fgets(line, sizeof(line), stdin) == NULL) break; // EOF
        if (strcmp(line, "\n") == 0) break; // Blank line

        for (int i = 0; line[i] != '\0'; i++) {
            char ch = line[i];
            totalChars++;
            if (ch == ' ') {
                blankCount++;
                whitespaceCount++;
                printf("Character: [space]      ASCII: %3d   Type: Blank Space\n", ch);
            }
            else if (ch == '\t') {
                tabCount++;
                whitespaceCount++;
                printf("Character: [\\t]         ASCII: %3d   Type: Tab\n", ch);
            }
            else if (ch == '\n') {
                newlineCount++;
                whitespaceCount++;
                printf("Character: [\\n]         ASCII: %3d   Type: Newline\n", ch);
            }
        }
    }

    printf("\n========== Summary ==========\n");
    printf("Total characters entered     : %d\n", totalChars);
    printf("Total whitespace characters  : %d\n", whitespaceCount);
    printf("  - Blank spaces             : %d\n", blankCount);
    printf("  - Tabs                     : %d\n", tabCount);
    printf("  - Newlines                 : %d\n", newlineCount);
    printf("================================\n");

    return 0;
}
