#include <stdio.h>
#include <stdlib.h>


int calculateArithmeticSequenceRecursively(int n, int d)
{
    if(n == 1)
        return 1;
    return calculateArithmeticSequenceRecursively(n-1,d) + d;
}

int main()
{
    printf("Hello world!\n");
    printf("%d", calculateArithmeticSequenceRecursively(5,1));
    return 0;
}
