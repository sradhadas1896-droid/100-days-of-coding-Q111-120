#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[200];

    // Input string
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    // Remove newline
    str[strcspn(str, "\n")] = '\0';

    // Convert to sentence case
    int i = 0;

    // Make first character uppercase (if alphabet)
    if (str[i] != '\0')
        str[i] = toupper(str[i]);

    // Make the rest lowercase
    for (i = 1; str[i] != '\0'; i++) {
        str[i] = tolower(str[i]);
    }

    // Print the sentence case string
    printf("Sentence case: %s\n", str);

    return 0;
}


