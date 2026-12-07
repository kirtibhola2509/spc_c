#include <stdio.h>
int count = 100;                 // global, accessible via extern

void counter() {
    static int s = 0;            // keeps its value between calls
    auto int a = 0;              // normal local variable
    s++; a++;
    printf("static = %d, auto = %d\n", s, a);
}

int main() {
    extern int count;
    register int r = 5;          // request to keep in CPU register
    counter(); counter(); counter();
    printf("extern count = %d, register r = %d\n", count, r);
    return 0;
}
