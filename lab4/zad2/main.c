#include <stdio.h>
#include <stdlib.h>

int sum(int a, int b)
{
    return a+b;
}

int sumVals(int* wsk1, int* wsk2)
{

    return *wsk1 + *wsk2;
}

void addPtr(int* wsk1, int* wsk2, int* wsk3)
{
    *wsk3 = *wsk1 + *wsk2;
}


int main()
{
    int x = 5;
    int y = 7;

    printf("%d \n", sum(x,y));

    printf("%d \n", sumVals(&x,&y));

    int z = 3;
    addPtr(&x,&y,&z);
    printf("%d \n", z);
    return 0;
}
