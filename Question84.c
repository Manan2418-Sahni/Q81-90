//Q84: Convert a lowercase string to uppercase without using built-in functions.

/*
Sample Test Cases:
Input 1:
hello
Output 1:
HELLO

*/
#include <stdio.h>

// Function to convert lowercase string to uppercase
void toUppercase(char str[]) {
    for (int i = 0; str[i] != '\0'; i++) {
        // Check if character is lowercase
        if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] - 32; // Convert to uppercase
        }
    }
}

int main() {
    char str[100];

    printf("Enter a string: ");
    // Read input safely (avoids buffer overflow)
    if (fgets(str, sizeof(str), stdin) == NULL) {
        printf("Error reading input.\n");
        return 1;
    }

    // Convert to uppercase
    toUppercase(str);

    printf("Uppercase string: %s", str);

    return 0;
}