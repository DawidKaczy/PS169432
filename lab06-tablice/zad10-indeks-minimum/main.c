#include <stdio.h>
#include <stdlib.h>

int minIdxMax(int n, int tab[])
{
    int index = 0;
    for(int i = 1; i < n; i++)
    {
        if(tab[i] <= tab[index])
        {
            index = i;
        }
    }
    return index;
}

int main()
{

    int tab[] = {1,2,6,78,2,-3,2,1};
    int n = 8;


    printf("%d", minIdxMax(n, tab));
    return 0;
}
