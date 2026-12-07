#include <stdio.h>

int main() {
    int a = 12, b = 5, c;
    printf("a+b=%d a-b=%d a*b=%d a/b=%d a%%b=%d\n", a+b, a-b, a*b, a/b, a%b);
    printf("a>b:%d a==b:%d a!=b:%d\n", a > b, a == b, a != b);
    printf("a&&b:%d a||b:%d !a:%d\n", a && b, a || b, !a);
    c = a; c += 3; c *= 2;
    printf("c = %d\n", c);
    c = a++; printf("post-inc: c=%d a=%d\n", c, a);
    c = ++b; printf("pre-inc : c=%d b=%d\n", c, b);
    b = 6;
    printf("a&b=%d a|b=%d a^b=%d\n", a & b, a | b, a ^ b);
    printf("~a=%d a<<1=%d a>>1=%d\n", ~a, a << 1, a >> 1);
    return 0;
}
