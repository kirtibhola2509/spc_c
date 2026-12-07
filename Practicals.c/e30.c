#include <stdio.h>
#include <string.h>

int main() {
    char s1[50], s2[50];
    int ch, i, len;
    printf("Enter two strings: ");
    scanf("%s %s", s1, s2);
    do {
        printf("\n1.strlen 2.strcat 3.strcpy 4.strcmp 5.strrev 6.Exit\n");
        printf("Choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1: printf("Length of s1 = %zu\n", strlen(s1)); break;
            case 2: strcat(s1, s2); printf("s1 = %s\n", s1); break;
            case 3: strcpy(s1, s2); printf("s1 = %s\n", s1); break;
            case 4: printf("strcmp = %d\n", strcmp(s1, s2)); break;
            case 5:
                len = strlen(s1);
                for (i = 0; i < len / 2; i++) {
                    char t = s1[i];
                    s1[i] = s1[len - 1 - i];
                    s1[len - 1 - i] = t;
                }
                printf("Reversed s1 = %s\n", s1);
                break;
        }
    } while (ch != 6);
    return 0;
}
