#include <stdio.h>

int main() {
    int a[] = {4, 2, 7, 2, 9, 4, 4, 1}, n = 8, i, j, found = 0;
    printf("Duplicate elements: ");
    for (i = 0; i < n; i++) {
        int seen = 0, count = 1;
        for (j = 0; j < i; j++)
            if (a[j] == a[i]) seen = 1;
        if (seen) continue;
        for (j = i + 1; j < n; j++)
            if (a[j] == a[i]) count++;
        if (count > 1) {
            printf("%d(%d times) ", a[i], count);
            found = 1;
        }
    }
    if (!found) printf("none");
    printf("\n");
    return 0;
}
