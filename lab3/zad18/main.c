#include <stdio.h>
#include <stdlib.h>

int calculate17(int n)
{
    if(n == 0 || n == 1)
        return 1;
    return calculate17(n-1) + calculate17(n-2);
}

int main()
{
    printf("%d\n", calculate17(3));
    return 0;
}
