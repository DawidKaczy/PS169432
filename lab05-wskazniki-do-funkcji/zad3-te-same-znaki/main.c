#include <stdio.h>
#include <stdlib.h>


int funkcja(int(*f1)int), int(*f2)(int), int n)
{
    for(int i = 0; i <= n; i++)
    {
        if(f1(i) > 0 && f2(i) < 0 || f1(i) < 0 && f2(i) > 0)
        {
             return 0;
        }
    }
    return 1;
}

int f1(int x)
{
    return x;
}

int f2(int x)
{
    return x;
}

int f3(int x)
{
    return -x;
}

int main()
{
    printf("%d \n", funkcja(f1, f2, 1));
    printf("%d \n", funkcja(f1, f3, 1));
    return 0;
}
