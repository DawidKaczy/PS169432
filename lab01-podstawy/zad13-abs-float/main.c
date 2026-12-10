#include <stdio.h>
#include <stdlib.h>

int main()
{
    printf("Hello world!\n");
    float liczba;
    scanf("%f", &liczba);
    float wynik = abs(liczba);
    printf("%f", wynik);
    return 0;
}
