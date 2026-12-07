#include <stdio.h>
#define PI 3.14159
#define SQUARE(x) ((x) * (x))

int main() {
    float r = 5;
    // printf("This line is commented out\n");
    /* multi-line
       comment */
    printf("Area of circle = %.2f\n", PI * SQUARE(r));
    return 0;
}
