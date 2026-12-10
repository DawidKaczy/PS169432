#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Person{
    char name[20];
    int age;
};

struct Person * initPerson(char name2[20], int age2)
{
    struct Person * wsk = malloc(sizeof(struct Person));
    //#include <string.h>
    strcpy(wsk->name,name2);
    wsk->age = age2;
    return wsk;
}

void showPerson(struct Person arg)
{
    printf("%s %d \n", arg.name, arg.age);
}

void birthday(struct Person *wsk)
{
    wsk->age += 1;
}

int main()
{
    struct Person *a1 = initPerson("Dawid", 22);
    showPerson(*a1);
    birthday(a1);
    showPerson(*a1);
    return 0;
}


