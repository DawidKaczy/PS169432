#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n;
    int wynik = 0;
    int i = 1;
    scanf("%d", &n);
    while(i <= n)
    {
        wynik = wynik + i;
        i ++;
    }
    printf("%d", wynik);
    return 0;
}
