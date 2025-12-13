#include <stdio.h>

int main() {
  float celsius, fahrenheit, kelvin;
  printf("Enter temperature in Celsius: ");
  scanf("%f", &celsius);

  // Convert
  fahrenheit = (celsius * 9.0 / 5.0) + 32.0;
  kelvin = celsius + 273.15;

  printf("Celsius is %f and %f\n", fahrenheit, kelvin);

  return 0;
}
