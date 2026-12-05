#include <stdio.h>

int main(void) {
    int n;
    float a;
    char s;
    double d;

    printf("Enter integer: ");
    scanf("%d", &n);
    printf("Enter float: ");
    scanf("%f", &a);
    getchar();
    printf("Enter char: ");
    scanf("%c", &s);
    printf("Enter double: ");
    scanf("%lf", &d);

    printf("int: %d | float: %f | char: %c | double:%lf\n", n, a, s, d);
    return 0;
}