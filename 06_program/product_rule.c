// Accumulates products of four loop indices and prints the result.
#include <stdio.h>  //Product Rule
int main() {
    int i, j, k, n, p
    double sum = 1.0;
    printf("Enter n: ");
    scanf("%d", &n);

    for (i = 0; i <= n; i++){
        for(j = 0; j <= n; j++) {
            for(k = 0; k <= n; k++){
                for(p = 0; p <= n; p++){
                    sum = sum + (p * k * j * i); 
                }
            }
        }
    }

    printf("The result is : %.0f", sum);
    return 0;
}