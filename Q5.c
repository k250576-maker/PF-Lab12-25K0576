#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main() {
    char str1[100], str2[100];
    char *concatStr;
    size_t len1, len2;

    printf("Enter the first string: ");
    fgets(str1, sizeof(str1), stdin);
    str1[strcspn(str1, "\n")] = 0; 
    printf("Enter the second string: ");
    fgets(str2, sizeof(str2), stdin);
    str2[strcspn(str2, "\n")] = 0; 
    len1 = strlen(str1);
    len2 = strlen(str2);

    concatStr = (char *)malloc((len1 + len2 + 1) * sizeof(char));
    if (concatStr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    strcpy(concatStr, str1);
    strcat(concatStr, str2);
    printf("Concatenated String: %s\n", concatStr);

    free(concatStr);

    return 0;
}