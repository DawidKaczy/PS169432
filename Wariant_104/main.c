#include <stdio.h>
#include <stdlib.h>

int main()
{
    float a,b,c;
    scanf("%f", &a);
    scanf("%f", &b);
    scanf("%f", &c);
    printf("%f", c-((b-2*a)/(4+a)));
    return 0;
}
