#include <stdio.h>
#include <math.h>

int main(void) { 
    float a, b, c;
    float real, complex;
    printf("Ax^2 + Bx + C\n");
    printf("A: ");
    scanf("%f", &a);
    printf("B: ");
    scanf("%f", &b);
    printf("C: ");
    scanf("%f", &c);

    double d = pow(b, 2) - 4*a*c;
    if (d<0) {
        complex = sqrt(-(d))/(2*a);

    }
    else {
        complex = sqrt(d)/(2*a);
    }

    real = -b / (2*a);

    printf("Root (1): %.2f + %.2fi\nRoot (2): %.2f - %.2fi\n", real, complex, real, complex);
    
    return 0;

}