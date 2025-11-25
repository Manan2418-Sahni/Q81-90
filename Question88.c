//Q88: Replace spaces with hyphens in a string.

/*
Sample Test Cases:
Input 1:
hello world
Output 1:
hello-world

*/
#include <stdio.h>
#include <string.h>

#define MAX_LEN 1000  // Maximum input length

// Function to replace spaces with hyphens in a string
void replaceSpacesWithHyphens(char *str) {
    if (str == NULL) return; // Null check

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == ' ') {
            str[i] = '-';
        }
    }
}

int main() {
    char input[MAX_LEN];

    printf("Enter a string: ");
    if (fgets(input, sizeof(input), stdin) == NULL) {
        printf("Error reading input.\n");
        return 1;
    }

    // Remove trailing newline from fgets
    size_t len = strlen(input);
    if (len > 0 && input[len - 1] == '\n') {
        input[len - 1] = '\0';
    }

    replaceSpacesWithHyphens(input);

    printf("Output: %s\n", input);

    return 0;
}
 