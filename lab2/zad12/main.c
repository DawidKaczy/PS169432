#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a;
    scanf("%d",&a);

    (a >= 51 && a < 101)? printf("Zdane"): (a < 0 || a > 100)?  printf("Zla liczba"): printf("Nie zdane");
}
