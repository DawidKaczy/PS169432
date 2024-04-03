#include <stdio.h>
#include <stdlib.h>

void shiftLeft(int n, int tab[])
{
    int pierwszy = tab[0];
    for (int i = 0; i < n - 1; i++)
    {
        tab[i] = tab[i + 1];
    }
    tab[n-1] = pierwszy;
}

void shiftRight(int n, int tab[])
{
    int ostatni = tab[n - 1];
    for (int i = n - 1; i > 0; i--) {
        tab[i] = tab[i - 1];
    }
    tab[0] = ostatni;
}



int main()
{
    int tab[] = {1,2,6,78,2,-3,2,1};
    int n1 = 8;
    shiftLeft(n1, tab);
    for(int i = 0; i < n1; i++)
    {
        printf("%d,", tab[i]);
    }
    printf("\n");
    int tab2[] = {1,2,6,78,2,-3,2,1};
    int n = 8;
    shiftRight(n, tab2);
    for(int i = 0; i < n; i++)
    {
        printf("%d,", tab2[i]);
    }
    return 0;
}
