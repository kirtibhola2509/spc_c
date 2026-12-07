#include <stdio.h>

int main() {
    int a = 0, b = 1, next, i, n = 20, sum = 0;
    printf("First 10 Fibonacci numbers: ");
    for (i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b; a = b; b = next;
    }
    for (i = 2; i <= n; i += 2) sum += i;
    printf("\nSum of even numbers till %d = %d\n", n, sum);
    for (i = 1; i <= 10; i++) {
        if (i == 3) continue;     // skip 3
        if (i == 8) break;        // stop at 8
        printf("%d ", i);
    }
    i = 0;
loop:
    i++;
    if (i <= 3) { printf("goto:%d ", i); goto loop; }
    printf("\n");
    return 0;
}
