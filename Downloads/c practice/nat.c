#include <stdio.h>

int main(void) {
    long long n;
    long long sum = 0;

    printf("Enter a positive integer N: ");
    if (scanf("%lld", &n) != 1 || n <= 0) {
        printf("Invalid input. Please enter a positive integer.\n");
        return 1;
    }

    for (long long i = 1; i <= n; i++) {
        sum += i;
    }

    printf("Sum of natural numbers from 1 to %lld = %lld\n", n, sum);

    return 0;
}