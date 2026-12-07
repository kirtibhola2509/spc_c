#include <stdio.h>

int main() {
    char ch;
    int num;
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);
    switch (ch) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            printf("%c is a vowel\n", ch); break;
        default:
            printf("%c is a consonant\n", ch);
    }
    printf("Enter a number: ");
    scanf("%d", &num);
    switch ((num > 0) - (num < 0)) {
        case 1:  printf("Positive\n"); break;
        case -1: printf("Negative\n"); break;
        default: printf("Zero\n");
    }
    return 0;
}
