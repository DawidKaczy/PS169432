#include <stdio.h>
#include <stdlib.h>

struct Book{
    char *title;
    int page_count;
};

struct Book najwiekszaLiczba(struct Book tab[], int n) {
    int wynik = tab[0].page_count;
    for(int i = 0; i < n; i++) {
        if(tab[i].page_count >= tab[wynik].page_count) {
            wynik = i;
        }
    }
    return tab[wynik];
}

int main()
{

    struct Book tab[] = {{"Boing",2},{"Nowak",1},{"Rower", 3},{"Rower", 0},{"Krowa", 3}};
    struct Book max_page_book = najwiekszaLiczba(tab, 5);
    printf("Tytul: %s\n", max_page_book.title);
    printf("Liczba stron: %d\n", max_page_book.page_count);
}
