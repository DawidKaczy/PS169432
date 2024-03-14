#include <stdio.h>
#include <stdlib.h>


int czyTakieSameJednosci(int a, int b)
{
    if(a % 10 == b % 10)
        return 1;
    return 0;

}

int main()
{
    printf("%d \n", czyTakieSameJednosci(10,12));
    printf("%d \n", czyTakieSameJednosci(10,10));
    printf("%d \n", czyTakieSameJednosci(567,127));
    return 0;
}
