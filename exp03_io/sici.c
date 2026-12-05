#include <stdio.h>
#include <math.h>

int main(void) {
    double principal, rate, time;

    printf("Enter principal amount: ");
    scanf("%lf", &principal);
    printf("Enter rate (%%p.a.): ");
    scanf("%lf", &rate);
    printf("Enter time period (in years): ");
    scanf("%lf", &time);

    double si = (principal * rate * time) / 100.0;
    double amount = principal * pow(1 + rate / 100.0, time);
    double ci = amount - principal;

    printf("SI: %.2f\n", si);
    printf("CI: %.2f\n", ci);
    printf("Amount (with CI): %.2f\n", amount);
    return 0;
}