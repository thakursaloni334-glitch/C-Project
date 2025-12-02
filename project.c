#include <stdio.h>

int main() {

    int choice;
    float c, f;

    printf("Temperature Converter\n");
    printf("----------------------\n");
    printf("1. Convert Celsius to Fahrenheit\n");
    printf("2. Convert Fahrenheit to Celsius\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    if(choice == 1) {
        printf("Enter temperature in Celsius: ");
        scanf("%f", &c);
        f = (c * 9.0 / 5.0) + 32;
        printf("%.2f Celsius = %.2f Fahrenheit\n", c, f);
    }
    else if(choice == 2) {
        printf("Enter temperature in Fahrenheit: ");
        scanf("%f", &f);
        c = (f - 32) * 5.0 / 9.0;
        printf("%.2f Fahrenheit = %.2f Celsius\n", f, c);
    }
    else {
        printf("Invalid option selected!\n");
    }

    return 0;
}