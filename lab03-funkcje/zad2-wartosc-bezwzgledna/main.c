#include <stdio.h>
#include <stdlib.h>

float calculateAbsoluteValue(float a)
{
    if(a < 0)
    {
        return a * -1;
    }
    return a;
}


int main()
{
    printf("%f\n", calculateAbsoluteValue(2.0));
    printf("%f\n", calculateAbsoluteValue(-2.0));
    return 0;
}
