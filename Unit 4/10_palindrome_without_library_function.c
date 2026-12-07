#include <stdio.h>

int main(void) {
    char text[100];
    int length = 0, i, isPalindrome = 1;

    printf("Enter a word: ");
    scanf("%99s", text);

    while (text[length] != '\0')
        length++;

    for (i = 0; i < length / 2; i++) {
        if (text[i] != text[length - 1 - i]) {
            isPalindrome = 0;
            break;
        }
    }

    if (isPalindrome)
        printf("%s is a palindrome.\n", text);
    else
        printf("%s is not a palindrome.\n", text);
    return 0;
}
