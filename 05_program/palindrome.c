// Reverses an entered integer and checks whether it is a palindrome.
#include<stdio.h>
int main(){
    int num, original, remainder, reverse = 0;
    printf("Enter a number:");
    scanf("%d", &num);

    original = num;

    while (num != 0){
        remainder = num % 10;
        reverse = reverse * 10 + remainder;
        num = num / 10;
    }
printf("Reverse of the number is %d\n",reverse);
    if (original == reverse){
        printf("%d is a palindrome number.",original);
    }
    else{
        printf("%d is not a palindrome number.",original);
    }
    return 0;
}