#include <stdio.h>
#include <stdlib.h>

void revRowArr(int n, int m,int **tab)
{
    int temp = 0;
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < m / 2; j++)
        {
            temp = tab[i][j];
            tab[i][j] = tab[i][m - 1 - j];
            tab[i][m - 1 - j] = temp;
        }
    }
}

void printTable(int n, int m, int **tab){
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            printf("%d ", tab[i][j]);
        }
        printf("\n");
    }
    printf("-----\n");
}

int main()
{
    int **tab = malloc(2*sizeof(int*));
    tab[0] = malloc(4*sizeof(int));
    tab[1] = malloc(4*sizeof(int));
    tab[0][0] = 1;
    tab[0][1] = 2;
    tab[0][2] = 3;
    tab[0][3] = 4;
    tab[1][0] = 4;
    tab[1][1] = 5;
    tab[1][2] = 6;
    tab[1][3] = 6;

    revRowArr(2,4,tab);
    printTable(2,4,tab);

}
