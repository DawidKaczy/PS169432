#include <stdio.h>
#include <stdlib.h>



void swap(int *ptr1, int *ptr2)
{
    int temp = *ptr1;
    *ptr1 = *ptr2;
    *ptr2 = temp;
}

int main()
{
    int a = 5;
    int b = 6;
    printf("%d, %d \n", a , b);
    swap(&a, &b);
    printf("%d, %d", a , b);
    return 0;
}
