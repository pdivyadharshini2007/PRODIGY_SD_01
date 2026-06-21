#include <stdio.h>

int main() {
    float temp, celsius, fahrenheit, kelvin;
    char unit;

    printf("Enter the temperature value: ");
    scanf("%f", &temp);

    printf("Enter the unit (C/F/K): ");
    scanf(" %c", &unit);

    if (unit == 'C' || unit == 'c') {
        fahrenheit = (temp * 9 / 5) + 32;
        kelvin = temp + 273.15;

        printf("Fahrenheit = %.2f F\n", fahrenheit);
        printf("Kelvin = %.2f K\n", kelvin);
    }
    else if (unit == 'F' || unit == 'f') {
        celsius = (temp - 32) * 5 / 9;
        kelvin = celsius + 273.15;

        printf("Celsius = %.2f C\n", celsius);
        printf("Kelvin = %.2f K\n", kelvin);
    }
    else if (unit == 'K' || unit == 'k') {
        celsius = temp - 273.15;
        fahrenheit = (celsius * 9 / 5) + 32;

        printf("Celsius = %.2f C\n", celsius);
        printf("Fahrenheit = %.2f F\n", fahrenheit);
    }
    else {
        printf("Invalid unit entered!\n");
    }

    return 0;
}
