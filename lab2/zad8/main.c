#include <stdio.h>
#include <stdlib.h>

int main()
{
    float a,b,c;
    scanf("%f", &a);
    scanf("%f", &b);
    scanf("%f", &c);
    float delta = (b*b) - (4 * a *c);
    float pidelta = sqrt(delta);

    if(delta == 0)
    {
        printf("%f", -b/ (2*a));
    }
    else if(delta > 0)
    {
        printf("x1 =%f", (-b-pidelta)/(2*a));
        printf("x2 =%f", (-b+pidelta)/(2*a));
    }
    else{
        printf("Brak pierwiastkow");
    }
    return 0;
}
