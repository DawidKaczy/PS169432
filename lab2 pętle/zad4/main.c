#include <stdio.h>
#include <stdlib.h>

int main()
{
    unsigned int a;
    printf("Podaj nieujemn¹ liczbê calkowita: ");
    scanf("%d", &a);
    int wynik = 1;
    for(int i = 1; i <= a; i++)
    {
        wynik = wynik * i;
    }
    printf("%d", wynik);
    return 0;
}
