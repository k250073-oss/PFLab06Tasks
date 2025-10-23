#include <stdio.h>

int num, j, arr[32];
int i=0;
int main(){
    printf("Enter your ticket number \n");
    scanf("%d", &num);
    while (num>0)
    {
        arr[i]= num % 10;
        num = num /10;
        i++;
    }
    
    for (int j = 0; j < i; j++){
        printf("%d", arr[j]);
    }

    return 0;
}