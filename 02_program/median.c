// Sorts the entered numbers and calculates their median.
#include <stdio.h>
int main (){
    int n, i, j, temp;
    float median;

    printf("Enter the number of elements:");
    scanf("%d", &n);

    int arr[n];

    printf("Enter the numbers:\n");

    for (i = 0; i < n; i++){
        scanf("%d",&arr[i]);
    }
    
    for (i = 0; i < n; i++){
       for (j = i + 1; j < n; j++){
         if (arr[i] > arr[j]){
            temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
         }
          
        }
    
    }

    if (n % 2 != 0){
        median = arr[n / 2];
    }

    else{
        median = (arr[n / 2 - 1] + arr[n / 2]) / 2.0;
    }

    printf("Median = %.2f", median);
    return 0;
}