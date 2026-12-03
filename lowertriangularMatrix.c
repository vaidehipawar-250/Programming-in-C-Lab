#include <stdio.h>

int main() {
    int a[10][10], r, c, i, j, flag = 1;

    printf("Enter no of rows, columns: ");
    scanf("%d %d", &r, &c);

    printf("Enter elements of matrix:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    if (r != c) {
        printf("Matrix must be square matrix\n");
    } else {
        for (i = 0; i < r; i++) {
            for (j = i + 1; j < c; j++) {
                if (a[i][j] != 0) {
                    flag = 0;
                }
            }
        }
        if (flag == 1) {
            printf("Lower triangular matrix\n");
        } else {
            printf("Not a lower triangular matrix\n");
        }
    }

    return 0;
}
