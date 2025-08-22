#include <stdio.h>

int fahr_to_cel();
int cel_to_fahr();

int main()
{
  fahr_to_cel();
  printf("\n");
  cel_to_fahr();
}

int fahr_to_cel() 
{
  float fahr, celsius;
  float lower, upper, step;

  lower = 0;
  upper = 300;
  step = 20;

  printf("FAHRENHEIT CELSIUS\n");

  fahr = lower;
  while (fahr <= upper)
  {
    celsius = 5 * (fahr - 32) / 9;
    printf("%10.1f %7.1f\n", fahr, celsius);
    fahr = fahr + step;
  }
}

int cel_to_fahr()
{
  float fahr, celsius;
  float lower, upper, step;

  lower = 0;
  upper = 300;
  step = 20;

  printf("CELSIUS FAHRENHEIT\n");

  celsius = lower;
  while (celsius <= upper)
  {
    fahr = ((celsius * 9) / 5) + 32;
    printf("%7.1f %10.1f\n", celsius, fahr);
    celsius = celsius + step;
  }
}