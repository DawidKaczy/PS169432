#include <stdio.h>
#include <stdlib.h>


double calculateOperation(double (*operation)(double, double), double number1, double number2)
{
    return operation(number1, number2);

}

double razy(double arg1, double arg2)
{
    return arg1 * arg2;
}

int main()
{

    printf("%lf \n", calculateOperation(razy, 5.0, 5.0));
    return 0;
}
