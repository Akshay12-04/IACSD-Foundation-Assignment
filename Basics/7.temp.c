//Accept temperatures in Fahrenheit (F) and print it in Celsius(C) and Kelvin (K) 
#include <stdio.h>

int main()
{
    int fah;

    printf("Enter the temp in Fahrenheit: \n");
    scanf("%d", &fah);

    printf("You entered = %d\n", fah);

    printf("Celsius = %f\n", (5.0 / 9.0) * (fah - 32));

    printf("Kelvin = %f\n", ((5.0 / 9.0) * (fah - 32)) + 273.15);

    return 0;
}
