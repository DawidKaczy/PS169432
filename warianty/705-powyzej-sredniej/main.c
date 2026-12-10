#include <stdio.h>
#include <stdlib.h>

int count_elements_greater_than_average(int n, int numbers[])
{
    int count = 0;
    int wynik = 0;
    for(int i = 0; i < n; i++)
    {
        wynik = numbers[i] + wynik;
    }
    float wynik2 = (float)wynik / n;
    for(int i = 0; i < n; i++)
    {
        if(numbers[i] > wynik2)
        {
            count++;
        }
    }
    return count;
}

int main()
{
    int tab[] = {1,2,3,4,5,6,7};
    int n = 7;

    int tab2[] = {1,1,1,5};
    int n2 = 4;

    printf("%d \n", count_elements_greater_than_average(n ,tab));
    printf("%d \n", count_elements_greater_than_average(n2 ,tab2));
    return 0;
}
