// Determines whether an entered integer is even or odd and whether it is perfect.
# include <stdio.h>
int main () {
    int num, sum = 0 , i;
    printf("Enter a number:");
    scanf("%d", &num);

    if (num % 2 == 0){
        printf("The number %d is an even number", num);
    }

    else {
        printf("The number %d is an odd number", num);
    }

    for (i = 1; i < num; i++){
        if(num % i == 0){
            sum = sum + i;
        }
    }

    if(sum == num){
        printf("\nThe number %d is a perfect number", num);
    }

    else{
        printf("\nThe number %d is not a perfect number", num);
    }
    return 0;
}