//Q89: Count frequency of a given character in a string.

/*
Sample Test Cases:
Input 1:
programming
g
Output 1:
2

*/
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[1000];   // Buffer for the input string
    char ch;
    int count = 0;

    // Prompt and read the string (including spaces)
    printf("Enter a string: ");
    if (fgets(str, sizeof(str), stdin) == NULL) {
        printf("Error reading string.\n");
        return 1;
    }

    // Remove trailing newline if present
    size_t len = strlen(str);
    if (len > 0 && str[len - 1] == '\n') {
        str[len - 1] = '\0';
    }

    // Prompt and read the character to search
    printf("Enter the character to count: ");
    if (scanf(" %c", &ch) != 1) { // Space before %c skips whitespace
        printf("Invalid character input.\n");
        return 1;
    }

    // Count occurrences
    for (size_t i = 0; i < strlen(str); i++) {
        if (str[i] == ch) {
            count++;
        }
    }

    // Output result
    printf("Frequency of '%c' in the string: %d\n", ch, count);

    return 0;
}