#include <stdio.h>
#include <stdlib.h>'


double findMax(double const * num1, double * const num2)
{
    if(*num1 >= *num2)
        return *num1;
    return *num2;
}


int main()
{
    double x = 5.0;
    double y = 6.0;
    printf("%f", findMax(&x, &y));
    return 0;
}
