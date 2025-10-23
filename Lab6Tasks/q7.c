#include <stdio.h>

int num, temp, i = 0;
int arr[20];


int main() {

    printf("Enter a number: ");
    scanf("%d", &num);

    temp = num;

    while (temp > 0) {
        arr[i] = temp % 10;
        temp /= 10;        
        i++;
    }


    int isPalindrome = 1;
    for (int j = 0; j < i / 2; j++) {
        if (arr[j] != arr[i - j - 1]) {
            isPalindrome = 0;
            break;
        }
    }

    if (isPalindrome)
        printf("%d is a palindrome number.\n", num);
    else
        printf("%d is not a palindrome number.\n", num);

    return 0;
}
