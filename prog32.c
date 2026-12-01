#include <stdio.h>

int main()
{
   float fahrenheit,kelvin,celsius;
   
  scanf("%f",&celsius);
   fahrenheit = (celsius*9/5)+32;
   kelvin = celsius+273.15;
   
   printf("%.2f ",fahrenheit);
   printf("%.2f",kelvin);
    return 0;
}
