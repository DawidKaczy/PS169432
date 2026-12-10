#include <stdio.h>
#include <stdlib.h>

void transpose(int n, int tab[n][n])
{
    int temp = 0;
    for(int i = 0; i < n; i++)
    {
        for(int j = i + 1; j < n; j++)
        {
            temp = tab[i][j];
            tab[i][j] = tab[j][i];
            tab[j][i] = temp;
        }
    }
}

void print(int n,int tab[n][n])
{
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n ; j++)
        {
            printf("%d ", tab[i][j]);
        }
        printf("\n");
    }
    printf("-----\n");
}

int main()
{
    int tab[4][4] =     {{1,2,3,4},
                        {4,5,6,7},
                        {1,2,3,4},
                        {1,2,3,4}};
    print(4,tab);
    transpose(4, tab);
    print(4,tab);
    return 0;
}
