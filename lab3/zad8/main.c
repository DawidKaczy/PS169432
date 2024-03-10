#include <stdio.h>
#include <stdlib.h>


void countFunctionCalls()
{
    static int wynik = 0;
    wynik++;
    printf("%d\n", wynik);
}

int main()
{
    printf("Hello world!\n");
    countFunctionCalls();
    countFunctionCalls();
    countFunctionCalls();
    countFunctionCalls();
    countFunctionCalls();
    return 0;
}
