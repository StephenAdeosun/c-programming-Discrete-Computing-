// Calculates the double sum of 2*i + 3*j for i = 0..n and j = 0..m.
#include<stdio.h>
int main(){
    int n,m,i,j,inner,outer = 0;
    printf("Enter n: ");
    scanf("%d", &n);
    printf("Enter m: ");
    scanf("%d", &m);
    for (i = 0;i <= n; i++){
        inner = 0;
    for (j = 0; j <= m; j++){
        inner = inner + ((2 * i)+(3 * j));
        }
    outer = outer + inner;
    }
    printf("Summation is %d",outer);
    return 0;
}