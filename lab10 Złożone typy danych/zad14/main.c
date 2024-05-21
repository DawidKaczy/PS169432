#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Bike{
    char model[40];
    int distance_travelled;
};

struct Bike * initBike(char model2[40], int distance_travelled2)
{
    struct Bike * wsk = malloc(sizeof(struct Bike));
    if(strlen(model2) < 3 || distance_travelled2 <= 0) {
        return "NULL";
    }

    //#include <string.h>
    strcpy(wsk->model, model2);
    wsk->distance_travelled = distance_travelled2;
    return wsk;
}

void showBike(struct Bike arg)
{
    printf("%s %d \n", arg.model, arg.distance_travelled);
}

void increaseDistance(struct Bike * wsk)
{
    wsk->distance_travelled += 500;
}

int main()
{
    struct Bike *a1 = initBike("Cross", 5);
    showBike(*a1);
    increaseDistance(a1);
    showBike(*a1);
    return 0;
}
