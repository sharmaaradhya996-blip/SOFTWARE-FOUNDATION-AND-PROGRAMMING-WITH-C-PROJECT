
#include <stdio.h>

int main()
{
    int choice;
    float c, f, k;

    printf("===== TEMPERATURE CALCULATOR =====\n");

    printf("1. Celsius to Fahrenheit\n");
    printf("2. Fahrenheit to Celsius\n");
    printf("3. Celsius to Kelvin\n");
    printf("4. Kelvin to Celsius\n");
    printf("5. Fahrenheit to Kelvin\n");
    printf("6. Kelvin to Fahrenheit\n");

    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            printf("Enter Celsius: ");
            scanf("%f", &c);
            f = (c * 9 / 5) + 32;
            printf("Fahrenheit = %.2f", f);
            break;

        case 2:
            printf("Enter Fahrenheit: ");
            scanf("%f", &f);
            c = (f - 32) * 5 / 9;
            printf("Celsius = %.2f", c);
            break;

        case 3:
            printf("Enter Celsius: ");
            scanf("%f", &c);
            k = c + 273.15;
            printf("Kelvin = %.2f", k);
            break;

        case 4:
            printf("Enter Kelvin: ");
            scanf("%f", &k);
            c = k - 273.15;
            printf("Celsius = %.2f", c);
            break;

        case 5:
            printf("Enter Fahrenheit: ");
            scanf("%f", &f);
            k = (f - 32) * 5 / 9 + 273.15;
            printf("Kelvin = %.2f", k);
            break;

        case 6:
            printf("Enter Kelvin: ");
            scanf("%f", &k);
            f = (k - 273.15) * 9 / 5 + 32;
            printf("Fahrenheit = %.2f", f);
            break;

        default:
            printf("Invalid Choice!");
    }

    return 0;
}
