#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a;
    int wynikpozytywne = 0;
    int wyniknegatywne = 0;
    do
    {
        scanf("%d", &a);
        if(a < 0)
        {
            wyniknegatywne = wyniknegatywne + a;
        }
        else
        {
            wynikpozytywne = wynikpozytywne + a;
        }
    }
    while(a != 0);

    printf("Liczby ujemne: %d\n", wyniknegatywne);
    printf("Liczby dodatnie: %d", wynikpozytywne);
    return 0;
}
