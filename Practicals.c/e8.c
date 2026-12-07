#include <stdio.h>

int main() {
    int a, b, c, max;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum = %d\n", max);

    float f = 7.8f;
    int i = (int)f;                      // float to int
    int code = (int)'A';                 // char to int
    float avg = (float)(a + b + c) / 3;  // int to float
    printf("(int)7.8 = %d, 'A' = %d, avg = %.2f\n", i, code, avg);
    return 0;
}
