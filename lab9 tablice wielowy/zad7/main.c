#include <stdio.h>
#include <stdlib.h>

void swapElems(int n, int m,int tab[n][m],int tab2[n][m])
{
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < m; j++)
        {
            tab[i][j] = tab2[i][j];
        }
    }
}

void printTable(int n, int m, int tab[n][m]){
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
    int tab[2][3] = {{0,0,0},
                     {0,0,0}};

    int tab2[2][3] = {{1,2,3},
                     {1,2,3}};

    printTable(2,3,tab);
    swapElems(2,3,tab,tab2);
    printTable(2,3,tab);
    return 0;
}
