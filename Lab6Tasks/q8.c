#include <stdio.h>

int main() {
    int n;

    printf("Enter the number of Catalan terms to display\n ");
    scanf("%d", &n);

    printf("Catalan numbers are\n");

    for (int i = 0; i < n; i++) {
        int fact_2n = 1, fact_n = 1, fact_n1 = 1;

        for (int j = 1; j <= 2 * i; j++) {
            fact_2n *= j;
        }

        for (int j = 1; j <= i; j++) {
            fact_n *= j;
        }

        for (int j = 1; j <= i + 1; j++) {
            fact_n1 *= j;
        }

        int catalan = fact_2n / (fact_n1 * fact_n);

        printf("C%d = %d\n", i, catalan);
    }

    return 0;
}
