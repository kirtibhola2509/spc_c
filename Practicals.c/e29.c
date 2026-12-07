#include <stdio.h>

struct Employee {
    int id;
    char name[20];
    float salary[3];            // array within structure
};

int main() {
    struct Employee e[5];       // array of structure
    int i, j;
    for (i = 0; i < 5; i++) {
        printf("Employee %d - id name: ", i + 1);
        scanf("%d %s", &e[i].id, e[i].name);
        printf("Salary of last 3 months: ");
        for (j = 0; j < 3; j++) scanf("%f", &e[i].salary[j]);
    }
    printf("\nID  Name      Avg Salary\n");
    for (i = 0; i < 5; i++) {
        float total = 0;
        for (j = 0; j < 3; j++) total += e[i].salary[j];
        printf("%-3d %-9s %.2f\n", e[i].id, e[i].name, total / 3);
    }
    return 0;
}
