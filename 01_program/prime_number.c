// Checks whether an entered integer is prime by counting its positive divisors.
#include<stdio.h>
int main(){
    int num,i,count=0;
    printf("Enter a number:");
    scanf("%d", &num);
    if (num <= 1){
        printf("%d is not a prime number.",num);
    }
    else{
        for(i=1; i<=num;i++){
            if (num % i == 0){
                count++;
            }
        }
        if (count == 2){
            printf("%d is a prime number.",num);
        }
        else{
            printf("%d is not a prime number.",num);
        }
    }
    return 0;
}