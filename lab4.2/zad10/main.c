
#include <stdio.h>
#include <stdlib.h>


double subPtrs(const double *num1, double *const num2)
{
    return *num1 - *num2;
}


int main()
{

    const double a = 10.0;
    double b = 3.0;

    printf("%lf ", subPtrs(&a, &b));
    return 0;
}
