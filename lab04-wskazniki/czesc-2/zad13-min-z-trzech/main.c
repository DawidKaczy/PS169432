#include <stdio.h>
#include <stdlib.h>


int minPtr(int *a, int *b, int *c)
{
    if(*a < *b && *a < *c)
        return *a;
    if(*b < *a && *b < *c)
        return *b;
    return *c;
}

int main()
{

    int a = 1;
    int b = 1;
    int c = 1;

    printf("%d", minPtr(&a,&b,&c));
    return 0;
}
