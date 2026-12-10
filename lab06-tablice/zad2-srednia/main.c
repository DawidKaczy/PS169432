#include <stdio.h>
#include <stdlib.h>

double average(int n, int tab[])
{
    double wynik = 0;
    for(int i = 0; i < n; i++)
    {
        wynik += tab[i];
    }
    return wynik / n;
}

int main()
{
    int tab[] = {2,2,3};
    int n = 3;

    printf("%lf", average(n,tab));
    return 0;
}
