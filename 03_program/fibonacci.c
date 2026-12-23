// Prints the requested number of terms in the Fibonacci sequence.
#include<stdio.h>
int main(){
    long long num, a = 0, b = 1, c, i;
    printf("Enter the number of terms:");
    scanf("%d", &num);

    for (i = 1; i <= num; i++){
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }
    return 0;
}