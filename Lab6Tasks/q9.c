#include <stdio.h>

int num, x;
int even = 0, odd = 0;

int main() {


    printf("Enter a number: ");
    scanf("%d", &num);

    if (num < 0) {
        num = -num;
    }

    while (num > 0) {
        x = num % 10;

        if (x % 2 == 0)
            even++;
        else
            odd++;

        num /= 10;
    }

    printf("Even digits: %d\n", even);
    printf("Odd digits: %d\n", odd);

    return 0;
}
