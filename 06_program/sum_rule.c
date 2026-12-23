// Accumulates i + j + k across three nested loops and prints the result.
#include <stdio.h>
int main() {
    int i, j, k, n, sum = 0;
    printf("Enter n: ");
    scanf("%d", &n);
    sum = 0;
    for (i = 0; i < n; i++){
        for(j = 0; j < n; j++) {
            for(k = 0; k < n; k++){
                sum = sum + k + j + i; 
            }
        }
    }

    printf("The result is : %d", sum);
    return 0;
}