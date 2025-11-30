#include <stdio.h>
int digitalroot(int n) {
    if (n < 10) {
        return n;
    }
    int sum = 0;
    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }
    return digitalroot(sum);
}
int main() {
    int num;
    printf("Enter a number to find its digital root: ");
    scanf("%d", &num);
    int result = digitalroot(num);
    printf("Digital Root: %d\n", result);
    return 0;
}