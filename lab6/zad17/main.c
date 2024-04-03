#include <stdio.h>
#include <stdlib.h>

int findElement(int n, int tab[],int val, int(*isEquals)(int, int))
{
    for(int i = 0; i < n; i++)
    {
        if(isEquals(tab[i], val))
        {
            return i;
        }
    }
    return -1;
}

int isEquals(int arg, int arg2)
{
    if(arg == arg2)
        return 1;
    return 0;
}

int main()
{
    int tab[] = {1,2,6,78,2,-3,2,1};
    int n = 8;

    printf("%d \n", findElement(n, tab, 78,isEquals));

    printf("%d", findElement(n, tab, 79,isEquals));
    return 0;
}
