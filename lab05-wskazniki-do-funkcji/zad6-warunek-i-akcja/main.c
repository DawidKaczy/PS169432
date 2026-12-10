#include <stdio.h>
#include <stdlib.h>


int applyCondition(int (*condition)(int), int (*action)(int), int value)
{
    if(condition(value) == 1)
    {
        return action(value);
    }
    return value;
}


int f1(int x)
{
    return x;
}

int f2(int x)
{
    return x + 1;
}

int main()
{
    printf("%d \n", applyCondition(f1, f2 ,3));
    return 0;
}
