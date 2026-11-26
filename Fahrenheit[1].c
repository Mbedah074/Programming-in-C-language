#include<stdio.h>

float toCelcius(float f) {
    return (f - 32.0f) * (5.0f / 9.0f);
}
int main ()
{
    float Fahrenheit ;
    printf ("Enter the temperature in Fahrenheit\n");
    scanf ("%f",&Fahrenheit);
    printf ("The temperature is %.2f Degrees Celsius\n",toCelcius(Fahrenheit));
    return 0;
}