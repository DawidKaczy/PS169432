#include <stdio.h>
#include <stdlib.h>

struct City{
    char *name;
    int population;
};

struct City najwiekszaLiczba(struct City tab[], int n) {
    int wynik = tab[0].population;
    for(int i = 0; i < n; i++) {
        if(tab[i].population > tab[wynik].population) {
            wynik = i;
        }
    }
    return tab[wynik];
}

int main()
{

    struct City tab[] = {{"N",2},{"M",22},{"K", 10},{"R", 0},{"K", 3}};
    struct City miasto = najwiekszaLiczba(tab, 5);
    printf("Tytul: %s\n", miasto.name);
    printf("Liczba stron: %d\n", miasto.population);
}
