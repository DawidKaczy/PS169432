#include <stdio.h>
#include <stdlib.h>

int main()
{
    printf("Hello world!\n");
    int liczba;
    scanf("%d", &liczba);
    int wynik = abs(liczba);
    printf("%d", wynik);
    return 0;
}
