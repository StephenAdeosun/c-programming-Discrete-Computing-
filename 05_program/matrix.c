// Reads two matrices, displays them, and calculates and displays their product.

#include <stdio.h>

int main() {
    int row1, col1, row2, col2;
    int i, j, k;
    int a[10][10], b[10][10], c[10][10];

    printf("Enter row1: ");
    scanf("%d", &row1);

    printf("Enter col1: ");
    scanf("%d", &col1);

    printf("Enter row2: ");
    scanf("%d", &row2);

    printf("Enter col2: ");
    scanf("%d", &col2);

    if (col1 != row2) {
        printf("Matrices multiplication impossible\n");
    }
    else {
        printf("Enter matrix A\n");

        for (i = 0; i < row1; i++) {
            for (j = 0; j < col1; j++) {
                printf("a[%d][%d]: ", i + 1, j + 1);
                scanf("%d", &a[i][j]);
            }
        }

        printf("Enter matrix B\n");

        for (i = 0; i < row2; i++) {
            for (j = 0; j < col2; j++) {
                printf("b[%d][%d]: ", i + 1, j + 1);
                scanf("%d", &b[i][j]);
            }
        }

        printf("Display matrix A\n");

        for (i = 0; i < row1; i++) {
            for (j = 0; j < col1; j++) {
                printf("%5d", a[i][j]);
            }
            printf("\n");
        }

        printf("Display matrix B\n");

        for (i = 0; i < row2; i++) {
            for (j = 0; j < col2; j++) {
                printf("%5d", b[i][j]);
            }
            printf("\n");
        }

        printf("Product A*B\n");

        for (i = 0; i < row1; i++) {
            for (j = 0; j < col2; j++) {
                c[i][j] = 0;

                for (k = 0; k < col1; k++) {
                    c[i][j] = c[i][j] + a[i][k] * b[k][j];
                }
            }
        }

        for (i = 0; i < row1; i++) {
            for (j = 0; j < col2; j++) {
                printf("%5d", c[i][j]);
            }
            printf("\n");
        }
    }

    return 0;
}
