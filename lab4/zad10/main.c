#include <stdio.h>
#include <stdlib.h>

double subPtrs(double * const num1, double * num2)
{
    return *num1 - *num2;
}


int main()
{
    int a = 6;
    int b = 1;
    printf("%lf", subPtrs(&a,&b));

    return 0;
}
