#include <stdio.h>

int n;
int factorial = 1;

int main() {

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Factorial of a negative number doesn't exist.\n");
    } else {
        for (int i = 1; i <= n; i++) {
            factorial = factorial* i;
        }
        printf("Factorial is %d\n", factorial);
    }

    return 0;
}
