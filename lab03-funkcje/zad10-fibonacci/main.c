#include <stdio.h>
#include <stdlib.h>\


int calculateFibonacciRecursively(int n)
{
    if(n == 0 || n == 1)
    {
        return n;
    }
    return calculateFibonacciRecursively(n-1) + calculateFibonacciRecursively(n-2);

}

int main()
{
    printf("Hello world!\n");
    printf("%d", calculateFibonacciRecursively(1));
    return 0;
}
