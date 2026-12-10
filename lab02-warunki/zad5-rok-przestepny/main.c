#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a;
    scanf("Podaj rok %d: ", &a);
    if(a % 4 == 0 || a % 400 == 0 && a % 100 != 0)
    {

        printf("Jest przestepny");

    }
    else{
        printf("Nie jest");
    }
    return 0;
}
