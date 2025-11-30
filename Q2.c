#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main() {
    char *str;
    int length, i;

    str = (char *)malloc(1000 * sizeof(char));
    if (str == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    printf("Enter a line of text: ");
    fgets(str, 1000, stdin);

    length = strlen(str);
    if (str[length - 1] == '\n') {
        str[length - 1] = '\0';
        length--;
    }

    printf("The string in reverse order is:\n");
    for (i = length - 1; i >= 0; i--) {
        putchar(str[i]);
    }
    printf("\n");

   
    free(str);

    return 0;
}