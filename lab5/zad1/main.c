#include <stdio.h>
#include <stdlib.h>

int calculate(int (*operation)(int), int number)
{
    return operation(number);
}

int pow(int arg)
{
    return arg * arg;
}

int main()
{
    printf("%d \n", calculate(pow, 5));
    return 0;
}
