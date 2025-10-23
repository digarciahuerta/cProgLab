#include <stdio.h>

float toKelvin(float celsius) {
    return celsius + 273.15;
}

int main() {
    float celsius;

    printf("Enter temperature in Celsius: ");
    scanf("%f", &celsius);

    float kelvin = toKelvin(celsius);

    printf("Temperature in Kelvin: %.4f\n", kelvin);

    return 0;
}
