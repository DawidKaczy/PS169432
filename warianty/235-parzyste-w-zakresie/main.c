#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n;
    scanf("%d", &n);
    int wynik = 0;
    for(int i = n; i <= 3*n; i++)
    {
        if(i % 2 == 0)
        {
            wynik ++;
        }
    }
    printf("\n");
    printf("%d", wynik);
    return 0;
}
