#include <stdio.h>
#include <stdlib.h>


void swapItems(int n, int m,int **tab,int **tab2)
{
    int temp = 0;
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < m; j++)
        {
            int temp = tab[i][j];
            tab[i][j] = tab2[i][j];
            tab2[i][j] = temp;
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
    tab[0] = malloc(3*sizeof(int));
    tab[1] = malloc(3*sizeof(int));
    tab[0][0] = 1;
    tab[0][1] = 1;
    tab[0][2] = 1;
    tab[1][0] = 1;
    tab[1][1] = 1;
    tab[1][2] = 1;

    int **tab2 = malloc(2*sizeof(int*));
    tab2[0] = malloc(3*sizeof(int));
    tab2[1] = malloc(3*sizeof(int));
    tab2[0][0] = 8;
    tab2[0][1] = -9;
    tab2[0][2] = 10;
    tab2[1][0] = -5;
    tab2[1][1] = 6;
    tab2[1][2] = 2;

    printTable(2,3, tab);
    printTable(2,3, tab2);
    swapItems(2,3,tab,tab2);
    printf("Po zamianie \n");
    printf("=======\n");
    printTable(2,3, tab);
    printTable(2,3, tab2);

    return 0;
}
