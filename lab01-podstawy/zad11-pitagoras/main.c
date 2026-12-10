#include <stdio.h>
#include <stdlib.h>

int main()
{
    double liczba;
    double liczba2;
    scanf("%lf", &liczba);
    scanf("%lf", &liczba2);
    printf("%lf", sqrt(liczba*liczba+liczba2*liczba2));
    return 0;
}
