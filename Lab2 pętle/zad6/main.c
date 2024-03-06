#include <stdio.h>
#include <stdlib.h>

int main()
{
    unsigned int ciag[10];
    int wynik = 0;

    printf("Podaj 10 liczb:\n");
    for (int i = 0; i < 10; i++) {
        scanf("%d", &ciag[i]);
    }

    for (int j = 1; j < 9; j++) {
        if (ciag[j] < (ciag[j-1] + ciag[j+1]) / 2) {
            wynik++;
        }
    }

    printf("Ile spelnia: %d\n", wynik);
}
