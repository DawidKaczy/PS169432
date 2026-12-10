#include <stdio.h>
#include <stdlib.h>

struct Student{
    char *firstName;
    char *lastName;
    int id;
    double gpa;
};

int main()
{
    struct Student a1 = {"Dawid", "Kaczy", 1, 3.0};
    struct Student a2 = {"Anna", "Nowak", 1, 4.5};
    struct Student a3 = {"Kamil", "Jeleñ", 1, 4.0};

    struct Student tab[] = {a1,a2,a3};

    return 0;
}
