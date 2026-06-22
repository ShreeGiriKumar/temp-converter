#include <stdio.h>
#include "converter.h"

int main(void) {
    double c_values[] = {0, 100, -40, 37};
    int n = sizeof(c_values) / sizeof(c_values[0]);

    printf("Celsius -> Fahrenheit\n");
    printf("---------------------\n");
    for (int i = 0; i < n; i++) {
        printf("%.2f°C  =  %.2f°F\n", c_values[i], celsius_to_fahrenheit(c_values[i]));
    }

    printf("\nFahrenheit -> Celsius\n");
    printf("---------------------\n");
    double f_values[] = {32, 212, -40, 98.6};
    int m = sizeof(f_values) / sizeof(f_values[0]);
    for (int i = 0; i < m; i++) {
        printf("%.2f°F  =  %.2f°C\n", f_values[i], fahrenheit_to_celsius(f_values[i]));
    }

    return 0;
}
