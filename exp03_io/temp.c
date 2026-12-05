#include <stdio.h>

int main(void) {
    char choice;
    double input;
    printf("Enter `F` to convert Celsius to Fahrenheit!\n");
    printf("Enter `C` to convert Fahrenheit to Celsius!\n");
    printf(">>> ");
    scanf("%c", &choice);

    printf("Enter reads (F/C): ");
    scanf("%lf", &input);

    if (choice == 'F') {
        printf("Fahrenheit: %lf\n", 1.8*input + 32);
    }
    else if (choice == 'C') {
        printf("Celsius: %lf\n",(input - 32)*0.56);
    }
    else {
        printf("Not valid choice!\n");
        return 0;
    }

}