#include<stdio.h>

int num[4];
int x, sum=0;

int main(){
    printf("Enter Your Pin, ONE DIGIT at a time\n");

    for (int i=0; i<4; i++){
        printf("Digit %d.\t", i+1);
        scanf("%d", &num[i]);
        sum = sum + num[i];

    }

    if (sum >10){
        printf("Strong Password");
    } else {
        printf("Weak Password");
    }

    return 0;
}