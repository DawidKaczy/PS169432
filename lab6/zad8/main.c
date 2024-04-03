#include <stdio.h>
#include <stdlib.h>


int minValue(int n, int tab[])
{
    int wynik = tab[0];
    for(int i = 1; i < n; i++)
    {
        if(tab[i] < wynik)
        {
            wynik = tab[i];
        }
    }
    return wynik;
}

int main()
{
    int tab[] = {1,2,6,78,2,-3,2,1};
    int n = 8;


    printf("%d", minValue(n, tab));
    return 0;
}
