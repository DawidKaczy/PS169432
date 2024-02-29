#include <stdio.h>
#include <stdlib.h>

int main()
{
    float a,b;
    scanf("%f", &a);
    scanf("%f", &b);
    (a > b)?printf("A jest weksze"):(a==b)? printf("Sa rowne") : printf("B jest wieksze");

    return 0;
}
