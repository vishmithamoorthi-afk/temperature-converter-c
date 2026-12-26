
#include <stdio.h>

int main()
{
    int choice;
    float celsius, fahrenheit;

    printf("===== TEMPERATURE CONVERTER =====\n");
    printf("1. Celsius to Fahrenheit\n");
    printf("2. Fahrenheit to Celsius\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    if(choice == 1)
    {
        printf("Enter temperature in Celsius: ");
        scanf("%f", &celsius);

        fahrenheit = (celsius * 9.0 / 5.0) + 32;

        printf("Temperature in Fahrenheit = %.2f F", fahrenheit);
    }
    else if(choice == 2)
    {
        printf("Enter temperature in Fahrenheit: ");
        scanf("%f", &fahrenheit);

        celsius = (fahrenheit - 32) * 5.0 / 9.0;

        printf("Temperature in Celsius = %.2f C", celsius);
    }
    else
    {
        printf("Invalid Choice!");
    }

    return 0;
}
