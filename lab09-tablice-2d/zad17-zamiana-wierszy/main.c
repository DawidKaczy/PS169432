#include <stdio.h>
#include <stdlib.h>

void swap2nd(int n, int m, int **tab)
{
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < m; j++)
        {
            if(i >= 4)
            {
                int temp = tab[1][j];
                tab[1][j] = tab[n-2][j];
                tab[n-2][j] = temp;
            }
        }
    }
}

void print(int n, int m, int **tab)
{
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < m ; j++)
        {
            printf("%d ", tab[i][j]);
        }
        printf("\n");
    }
    printf("-----\n");
}


int main()
{
    int **tab = malloc(5*sizeof(int*));
    tab[0] = malloc(4*sizeof(int));
    tab[1] = malloc(4*sizeof(int));
    tab[2] = malloc(4*sizeof(int));
    tab[3] = malloc(4*sizeof(int));
    tab[4] = malloc(4*sizeof(int));
    tab[0][0] = 1;
    tab[0][1] = 1;
    tab[0][2] = 1;
    tab[0][3] = 1;
    tab[1][0] = 0;
    tab[1][1] = 0;
    tab[1][2] = 0;
    tab[1][3] = 0;
    tab[2][0] = 4;
    tab[2][1] = 5;
    tab[2][2] = 6;
    tab[2][3] = 6;
    tab[3][0] = 9;
    tab[3][1] = 9;
    tab[3][2] = 9;
    tab[3][3] = 9;
    tab[4][0] = 4;
    tab[4][1] = 5;
    tab[4][2] = 4;
    tab[4][3] = 6;

    print(5,4,tab);
    swap2nd(5,4,tab);
    print(5,4,tab);
    return 0;
}

