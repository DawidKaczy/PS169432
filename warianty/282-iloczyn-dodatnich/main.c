#include <stdio.h>
#include <stdlib.h>

int iloczynDodatnich(int n, int m, int**tab)
{
    int wynik = 1;
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j<m; j++)
        {
            if(tab[i][j] > 0)
            {
                wynik *= tab[i][j];
            }
        }
    }
    return wynik;
}


int main()
{
    int **tab = malloc(2*sizeof(int*));
    tab[0] = malloc(3*sizeof(int));
    tab[1] = malloc(3*sizeof(int));
    tab[0][0] = 2;
    tab[0][1] = 2;
    tab[0][2] = -3;
    tab[1][0] = 1;
    tab[1][1] = 2;
    tab[1][2] = 2;
    printf("%d", iloczynDodatnich(2,3,tab));

    return 0;

}
