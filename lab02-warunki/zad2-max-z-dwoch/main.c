#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a,b;
    scanf("%d", &a);
    scanf("%d", &b);

    if(a > b)
    {
        printf("%d", a);
    }
    else if(b > a)
    {
        printf("%d", b);
    }
    else
    {
        printf("Sa rowne %d", a);
    }
    return 0;
}
