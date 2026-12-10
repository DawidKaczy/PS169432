#include <stdio.h>
#include <stdlib.h>

int suma(int n, int m, int tab)
{
    int wynik = 0;
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < m; j++)
        {
            wynik += tab[i][j];
        }
    }
    return wynik;
}


int main()
{
    int tab[2][3] = {{1,2,3},
                     {1,3,3}};
    printf("%d \n", suma(2,3,tab));
    return 0;
}
