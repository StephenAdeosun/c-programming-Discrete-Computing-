// Finds and prints the greatest common divisor of two entered integers using the Euclidean algorithm.
#include<stdio.h>
int main (){
    int x,y,r;
    printf("Enter x:");
    scanf("%d", &x);
    printf("Enter y:");
    scanf("%d", &y);
    while (y != 0){
        r = x % y;
        x = y;
        y = r;
    }
    printf("GCD of both numbers is %d",x);
    return 0;

}