// Prints a geometric progression from the entered first term and ratio, then sums its terms.
#include<stdio.h>
int main(){
    int a,r,n,i,term,sum=0;
    printf("Enter the first term:");
    scanf("%d", &a);
    printf("Enter the common ratio:");
    scanf("%d",&r);
    printf("Enter the number of terms:");
    scanf("%d",&n);
    term = a;
    printf("Geometric Progression:");
    for (i = 1; i <= n; i++){
        printf("%d ",term);
        sum = sum + term;
        term = term * r;
    }
    printf("\n Sum of G.P = %d",sum);
    return 0;
}