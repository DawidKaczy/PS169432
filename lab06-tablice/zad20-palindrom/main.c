#include <stdio.h>
#include <stdlib.h>

int czySymetryczne(int n, int tab[])
{
    for (int i = 0; i < n/2; i++)
    {
        if(tab[i] != tab[n - 1 - i])
        {
            return 0;
        }
    }
    return 1;
}




int main()
{
    int tab[] = {1,2,6,78,2,-3,2,1};
    int n = 8;
    int tab2[] = {1,2,3,4,4,3,2,1};
    printf("%d\n", czySymetryczne(n, tab));
    printf("%d", czySymetryczne(n, tab2));
    return 0;
}

