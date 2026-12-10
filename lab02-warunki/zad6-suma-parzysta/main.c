#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a,b;
    scanf("%d", &a);
    scanf("%d", &b);
    int wynik = a + b;
    if(wynik % 2 == 0)
    {
        printf("Parzyste");
    }
    else{
        printf("Nie parzyste");
    }
    return 0;
}
