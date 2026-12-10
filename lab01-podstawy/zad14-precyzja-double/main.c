#include <stdio.h>
#include <stdlib.h>

int main()
{
    double a = 5.0;
    double b = 0.00000000005;
    double wynik1 = (a + a) + b;
    double wynik2 = a + (a + b);
    printf("%.17f\n", wynik1);
    printf("%.17f", wynik2);
    return 0;
}
