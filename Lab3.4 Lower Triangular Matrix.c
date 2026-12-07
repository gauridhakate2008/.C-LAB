
#include <stdio.h>

int main() {
    int m, n;
    int i, j;
    int matrix[100][100];
    int isLower = 1;

    printf("Enter no of rows, columns: ");
    scanf("%d %d", &m, &n);

    printf("Enter elements of matrix:\n");

    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    if (m != n) {
        printf("Matrix must be square matrix\n");
        return 0;
    }

    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            if (i < j && matrix[i][j] != 0) {
                isLower = 0;
                break;
            }
        }
    }

    if (isLower) {
        printf("Lower triangular matrix\n");
    } else {
        printf("Not a lower triangular matrix\n");
    }

    return 0;
}



