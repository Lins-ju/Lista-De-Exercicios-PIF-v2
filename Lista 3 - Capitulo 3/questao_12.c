#include <stdio.h>

void convert(float degree_celsius)
{
    float celsius_to_fahrenheit = (9 * degree_celsius / 5) + 32;
    float celsius_to_kelvin = degree_celsius + 273.15;

    printf("Degree Celsius = %.2f\t", degree_celsius);
    printf("Fahrenheit = %.2f\t", celsius_to_fahrenheit);
    printf("Kelvin = %.2f\n", celsius_to_kelvin);
}

int main()
{
    for(float i = 0; i <= 100; i += 5)
    {
        convert(i);
    }

    return 0;
}