#include <stdio.h>
#include <stdlib.h>


void copyArr(int n, int tab1[], int tab2[])
{
    for(int i = 0; i < n; i++)
    {
        tab1[i] = tab2[i];
    }
}


int main()
{
    int tab1[] = {8,5,1,2,3};
    int tab2[] = {};
    int n = 5;
    copyArr(n,tab1,tab2);
    for(int i = 0; i < n; i++)
    {
        printf("%d,", tab2[i]);
    }
    return 0;
}
