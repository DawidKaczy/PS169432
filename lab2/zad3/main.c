#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a;
    printf("Podaj liczbe z zakresu od 1 do 5; ");
    scanf("%d", &a);

    if(a == 1)
    {
        printf("niedostateczny ");
    }
    else if(a == 2)
    {
        printf("dopuszczaj¹cy  ");
    }
    else if(a == 3)
    {
        printf("dostateczny  ");
    }
    else if(a == 4)
    {
        printf("dobry  ");
    }
    else if(a == 5)
    {
        printf("bardzo dobry ");
    }
    else
    {
        printf("Zla liczba");
    }

    return 0;
}
