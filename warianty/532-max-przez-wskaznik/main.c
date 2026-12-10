#include <stdio.h>
#include <stdlib.h>

double find_max_pointed_number(double const *num1, double *const num2)
{
    if(*num1 > *num2)
        return *num1;
    return *num2;
}

int main()
{
    double a = 21.0;
    double b = 20.0;

    printf("%lf \n", find_max_pointed_number(&a, &b));
    return 0;
}
