#include <stdio.h>

int main(void) {
    int a, b;
    char op;
    float result;

    printf("Enter a and b: ");
    scanf("%d %d", &a, &b);
    printf("Operations supported ('+', '-', '*', '/')\n>>> ");
    scanf(" %c", &op);

    switch (op) {
        case ('+') : result = a+b; break;
        case ('-') : result = a-b; break;
        case ('*') : result = a*b; break;
        case ('/') : result = a/b; break;
        default: printf("No valid operation!\n"); return 0;
    }

    printf("Result: %.2f\n", result);
    return 0;
}