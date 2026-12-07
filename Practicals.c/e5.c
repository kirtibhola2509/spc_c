#include <stdio.h>
#define MAX 100              // constant using macro
int g = 10;                  // global variable

int main() {
    int age = 18;
    float cgpa = 8.5f;
    char grade = 'A';
    const double PI = 3.14159;   // constant variable
    {
        int g = 50;          // inner scope hides the global g
        printf("Inner g = %d\n", g);
    }
    printf("Global g = %d\n", g);
    printf("%d %.1f %c %.5f %d\n", age, cgpa, grade, PI, MAX);
    return 0;
}
