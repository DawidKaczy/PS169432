#include <stdio.h>
#include <stdlib.h>

struct Airplane{
    char *model;
    int number_of_engines;
};

int liczba(struct Airplane tab[], int n)
{
    int wynik = tab[0].number_of_engines;
    for(int i = 0; i < n; i++)
    {
        if(tab[i].number_of_engines < wynik)
        {
            wynik = tab[i].number_of_engines;
        }
    }
    return wynik;
}

int main()
{
    struct Airplane tab[] = {{"Boing",2},{"Nowak",1},{"Rower", 3},{"Rower", 0}};
    printf("%d", liczba(tab,4));

    return 0;
}
