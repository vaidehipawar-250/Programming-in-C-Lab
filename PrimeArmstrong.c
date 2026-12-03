#include <stdio.h>
#include <math.h>

// Function to check if a number is prime
int is_prime(int n) {
    int i;
    if (n <= 1)
        return 0;
    for (i = 2; i <= n / 2; i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

// Function to check if a number is an Armstrong number
int is_armstrong(int n) {
    int temp, rem, sum = 0, count = 0;
    if (n < 0)
        return 0;
    temp = n;
    do {
        count++;
        temp = temp / 10;
    } while (temp > 0);

    temp = n;
    while (temp > 0) {
        rem = temp % 10;
        sum = sum + pow(rem, count);
        temp = temp / 10;
    }
    return (sum == n);
}

int main() {
    int n;
    // Input from the user
    scanf("%d", &n);

    // Check if the number is prime
    if (is_prime(n))
        printf("%d is prime\n", n);
    else
        printf("%d is not prime\n", n);

    // Check if the number is an Armstrong number
    if (is_armstrong(n))
        printf("%d is Armstrong\n", n);
    else
        printf("%d is not Armstrong\n", n);

    return 0;
}
