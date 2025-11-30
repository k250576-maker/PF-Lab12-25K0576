#include <stdio.h>
#include <stdlib.h>
int main() {
    int size, i;
    int *array;

    printf("Enter the number of elements for calloc array: ");
    scanf("%d", &size);
    array = (int *)calloc(size, sizeof(int));
    if (array == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }
    for (i = 0; i < size; i++) {
        array[i] = i + 1; // Assigning values 1 to size
    }

    printf("Values in calloc array:\n");
    for (i = 0; i < size; i++) {
        printf("%d ", array[i]);
    }
    printf("\n");
    free(array);
    printf("Enter the number of elements for malloc array: ");
    scanf("%d", &size);

    array = (int *)malloc(size * sizeof(int));
    if (array == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }
    for (i = 0; i < size; i++) {
        array[i] = (i + 1) * 10; 
    }

    printf("Values in malloc array:\n");
    for (i = 0; i < size; i++) {
        printf("%d ", array[i]);
    }
    printf("\n");
    free(array);

    return 0;
}