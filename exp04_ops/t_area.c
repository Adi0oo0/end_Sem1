#include <stdio.h>

int main(void) {
    int base, height;
    printf("Enter base and height: ");
    scanf("%d %d", &base, &height);

    float area = 0.5 * base *height;

    printf("Area of the triangle: %.2f\n", area);
    return 0;
}