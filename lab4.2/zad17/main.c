#include <stdio.h>
#include <stdlib.h>


void swap(double *ptr1, double *ptr2)
{
    if((*ptr1 < 0 && *ptr2 > 0) ||(*ptr1 > 0 && *ptr2 < 0))
    {
        double temp = *ptr1;
        *ptr1 = *ptr2;
        *ptr2 = temp;
    }
}

int main()
{
    double a = -3.0;
    double b = 4.0;
    printf("%lf, %lf \n", a ,b);
    swap(&a, &b);
    printf("%lf, %lf \n", a ,b);

    double c = 3.0;
    double d = -4.0;
    printf("%lf, %lf \n", c ,d);
    swap(&c, &d);
    printf("%lf, %lf \n", c ,d);
    return 0;
}
