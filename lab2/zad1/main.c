#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a;
    scanf("%d", &a);

    if(a > 0)
    {
        printf("Liczba jest dodatnia");
    }
    else if(a < 0)
    {
        printf("Liczba jest ujemna");
    }
    else
    {
        printf("Liczba jest rowna 0");
    }
    return 0;
}
