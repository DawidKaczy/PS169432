#include <stdio.h>
#include <stdlib.h>

int sumSquares(int n)
{
    int wynik = 0;
    for(int i = 1; i <= n ; i++)
    {
        wynik = i * i + wynik;
    }
    return wynik;
}
int main()
{

    printf("%d \n", sumSquares(1));
    printf("%d \n", sumSquares(2));
    printf("%d \n", sumSquares(3));
    printf("%d \n", sumSquares(5));
    return 0;
}
