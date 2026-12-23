// Prints an arithmetic progression from the entered first term and difference, then sums its terms.
#include<stdio.h>
int main(){
    int a,d,n,i,term,sum=0;
    printf("Enter the first term:");
    scanf("%d", &a);
    printf("Enter the common difference:");
    scanf("%d", &d);
    printf("Enter the number of terms:");
    scanf("%d", &n);

    printf("Arithmetic progression: ");
    for (i = 0; i < n; i++){
        term = a + i*d;
        printf("%d ", term);
        sum = sum + term;
    }
    printf("\n Sum of A.P = %d",sum);
    return 0;
}