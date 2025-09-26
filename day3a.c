// Write a program to convert temperature from Celsius to Fahrenheit.

#include<stdio.h>
int main() {
    float celcius, Fahrenheit;

    printf("enter temperture in celsius; ");
    scanf("%f", &celcius);

    Fahrenheit = (celcius * 9/5) + 32;
    printf("temperature in fahreneit: %.2f\n", Fahrenheit);
    return 0;

}