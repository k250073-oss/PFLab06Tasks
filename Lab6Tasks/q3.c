#include <stdio.h>

int id, i, j, isPrime;

int main() {

    printf("Enter Student ID\n");
    scanf("%d", &id);

    isPrime = 1;
    if (id <= 1) {
        isPrime = 0;
    } else {
        for (i = 2; i <= id / 2; i++) {
            if (id % i == 0) {
                isPrime = 0;
                break;
            }
        }
    }

    if (isPrime) {
        printf("%d is a VALID Student ID (Prime Number)\n", id);
    } else {
        printf("%d is NOT a valid Student ID (Not Prime)\n", id);
    }
    printf("\nPrime numbers from 1 to %d are:\n", id);
    for (i = 2; i <= id; i++) {
        int isPrimeNum = 1;
        for (j = 2; j <= i / 2; j++) {
            if (i % j == 0) {
                isPrimeNum = 0;
                break;
            }
        }
        if (isPrimeNum)
            printf("%d ", i);
    }

    return 0;
}
