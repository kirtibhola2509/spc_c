#include <stdio.h>

long factorial(int n) { return n <= 1 ? 1 : n * factorial(n - 1); }

int isPrime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return 0;
    return 1;
}

void swap(int *a, int *b) { int t = *a; *a = *b; *b = t; }

int main() {
    int x = 10, y = 20;
    printf("5! = %ld\n", factorial(5));
    printf("7 is %s\n", isPrime(7) ? "prime" : "not prime");
    swap(&x, &y);
    printf("After swap: x = %d, y = %d\n", x, y);
    return 0;
}
