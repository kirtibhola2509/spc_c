#include <stdio.h>

int main() {
    int m[5], i, j, total = 0, max, min;
    printf("Enter marks of 5 students: ");
    for (i = 0; i < 5; i++) scanf("%d", &m[i]);
    max = min = m[0];
    for (i = 0; i < 5; i++) {
        total += m[i];
        if (m[i] > max) max = m[i];
        if (m[i] < min) min = m[i];
    }
    printf("Total=%d Average=%.2f\n", total, total / 5.0);
    printf("Highest=%d Lowest=%d\n", max, min);

    int A[2][2] = {{1,2},{3,4}}, B[2][2] = {{5,6},{7,8}}, C[2][2];
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++) C[i][j] = A[i][j] + B[i][j];
    printf("Matrix sum:\n");
    for (i = 0; i < 2; i++) printf("%d %d\n", C[i][0], C[i][1]);
    return 0;
}
