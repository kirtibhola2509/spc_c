#include <stdio.h>

int main() {
    printf("char      : %zu byte\n", sizeof(char));
    printf("short     : %zu bytes\n", sizeof(short));
    printf("int       : %zu bytes\n", sizeof(int));
    printf("long      : %zu bytes\n", sizeof(long));
    printf("long long : %zu bytes\n", sizeof(long long));
    printf("float     : %zu bytes\n", sizeof(float));
    printf("double    : %zu bytes\n", sizeof(double));
    unsigned int u = 4000000000U;
    long big = 123456789L;
    printf("unsigned = %u\n", u);
    printf("long = %ld, long + 10 = %ld\n", big, big + 10);
    return 0;
}
