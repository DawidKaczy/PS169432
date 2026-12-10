#include <stdio.h>
#include <stdlib.h>
#include <string.h>


struct Car{
    char brand[20];
    int mileage;
};

struct Car initCar(char brand2[20], int mileage2)
{
    struct Car newCar;
    strcpy(newCar.brand, brand2);
    newCar.mileage = mileage2;
    return newCar;
}

void showCar(struct Car arg)
{
    printf("%s %d \n", arg.brand, arg.mileage);
}

void mileageService(struct Car * wsk)
{
    wsk->mileage += 10000;
}



int main()
{
    struct Car a1 = initCar("Ford", 2000);
    showCar(a1);
    mileageService(&a1);
    showCar(a1);
    return 0;
}
