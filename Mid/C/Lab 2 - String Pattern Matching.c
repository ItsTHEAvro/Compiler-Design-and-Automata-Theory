#include <stdio.h>
#include <string.h>
#include <stdbool.h>

// Function to check if the string is exactly "a"
bool is_a(const char *str) {
    return strcmp(str, "a") == 0;
}

// Function to check if the string matches a*b+
bool is_a_star_b_plus(const char *str) {
    int i = 0;
    int len = strlen(str);

    // Match 0 or more a's
    while (str[i] == 'a') {
        i++;
    }

    // Must have at least one b
    if (str[i] != 'b') return false;

    // Match 1 or more b's
    while (str[i] == 'b') {
        i++;
    }

    // If entire string is consumed, it matches
    return i == len;
}

// Function to check if the string is exactly "abb"
bool is_abb(const char *str) {
    return strcmp(str, "abb") == 0;
}

int main() {
    char input[100];

    printf("Enter a string: ");
    scanf("%s", input);

    bool matched = false;

    if (is_a(input)) {
        printf("The string matches the pattern: 'a'\n");
        matched = true;
    }

    if (is_a_star_b_plus(input)) {
        printf("The string matches the pattern: 'a*b+'\n");
        matched = true;
    }

    if (is_abb(input)) {
        printf("The string matches the pattern: 'abb'\n");
        matched = true;
    }

    if (!matched) {
        printf("The string does not match any of the patterns: 'a', 'a*b+', or 'abb'\n");
    }

    return 0;
}
