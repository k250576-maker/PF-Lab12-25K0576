#include <stdio.h>
#include <string.h>
#include <ctype.h>
int palindrome(const char *str, int left, int right) {
    if (left >= right) {
        return 1;
    }
    if (tolower(str[left]) != tolower(str[right])) {
        return 0; // Not a palindrome
    }
    return palindrome(str, left + 1, right - 1);
}
int main() {
    char str[100];
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = 0;
    int length = strlen(str);
    if (palindrome(str, 0, length - 1)) {
        printf("The string is a palindrome.\n");
    } else {
        printf("The string is not a palindrome.\n");
    }
    return 0;
}