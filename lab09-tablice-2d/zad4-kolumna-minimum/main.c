#include <stdio.h>
#include <stdlib.h>

int minColIdx(int n, int m, int **tab)
{
    int minIndex = 0;
    int wynik = tab[0][0];
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < m; j++)
        {
            if(tab[i][j] < wynik)
            {
                wynik = tab[i][j];
                minIndex = j;
            }
        }
    }
    return minIndex;
}

int main()
{
    int **tab = malloc(2*sizeof(int*));
    tab[0] = malloc(3*sizeof(int));
    tab[1] = malloc(3*sizeof(int));
    tab[0][0] = 2;
    tab[0][1] = 3;
    tab[0][2] = 1;
    tab[1][0] = -3;
    tab[1][1] = -7;
    tab[1][2] = 5;
    printf("%d\n", minColIdx(2,3, tab));

    int ** tab2 = malloc(2*sizeof(int *));
    *tab2 = malloc(3*sizeof(int));
    *(tab2+1) = malloc(3*sizeof(int));
    *(*(tab2+0)+0) = 2;
    *(*(tab2+0)+1) = 3;
    *(*(tab2+0)+2) = 1;
    *(*(tab2+1)+0) = -3;
    *(*(tab2+1)+1) = 4;
    *(*(tab2+1)+2) = 5;
    printf("%d\n", minColIdx(2,3, tab2));
    return 0;
}
