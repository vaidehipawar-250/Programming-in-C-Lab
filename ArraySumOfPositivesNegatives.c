#include <stdio.h>

int main() {
    int n, i, num;
    int positiveSum = 0, negativeSum = 0;

    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        scanf("%d", &num);
        if (num > 0) {
            positiveSum = positiveSum + num;
        } else if (num < 0) {
            negativeSum = negativeSum + num;
        }
    }

    printf("%d\n", positiveSum);
    printf("%d\n", negativeSum);

    return 0;
}
