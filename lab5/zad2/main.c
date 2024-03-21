#include <stdio.h>
#include <stdlib.h>


void applyFunction(int (*func)(int), int start, int end)
{
    for(int i = start; i <=end; i++)
    {
        printf("%d \n", func(i));
    }
}

int func(int x)
{
    return x * x;
}

int main()
{
    applyFunction(func, 1 ,5);
    return 0;
}
