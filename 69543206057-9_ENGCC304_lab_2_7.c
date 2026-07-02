#include <stdio.h>

int main(void) {
int a, Meter, Centimeter;
scanf("%d", &a);
Meter = a / 100;
Centimeter = a % 100;
printf("Meter = %d\n", Meter);
printf("Centimeter = %d\n", Centimeter);
return 0;
}