#include <stdio.h>
#include <stdlib.h>


struct Car{
    char *brand;
    char model[20] ;
    int year;
    int isAvailable;

};

int main()
{
    struct Car a1 = {"Ford", "Mondeo", 2001, 1};
    printf("%s %s %d %d", a1.brand, a1.model, a1.year, a1.isAvailable);
    return 0;
}
