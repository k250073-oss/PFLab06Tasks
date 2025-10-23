#include <stdio.h>

int mark;
int sum = 0;
int x = 0;
float average;

int main() {

    printf("Enter student marks ; enter -1 to stop\n");

    while (1) {
        scanf("%d", &mark);

        if (mark == -1) {
            break;
        }

        sum += mark;
        x++;
    }

    if (x > 0) {
        average = (float)sum / x;
        printf("Average marks = %.2f\n", average);
    } else {
        printf("No marks were entered.\n");
    }

    return 0;
}
