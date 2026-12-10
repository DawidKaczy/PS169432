# PS169432

Rozwiązania labów z C. Każdy folder zadania ma `main.c` i projekt Code::Blocks (`.cbp`).
Numery `zadN` są z oryginalnych list. Nazwa po myślniku mówi, co ten plik robi.

`bin/`, `obj/`, `*.exe`, `*.o`, `*.layout` i `*.depend` są w `.gitignore`.

## Foldery

| folder | co jest w środku |
| --- | --- |
| `lab01-podstawy` | `printf` / `scanf`, typy, proste wyrażenia |
| `lab02-warunki` | `if` / `else` i operator warunkowy |
| `lab02b-petle` | `for`, `while`, `do-while` |
| `lab03-funkcje` | funkcje, `static`, rekurencja |
| `lab04-wskazniki` | wskaźniki i `malloc`, dwie części list (`czesc-1`, `czesc-2`) |
| `lab05-wskazniki-do-funkcji` | callbacki oraz dwa ślady operatorów (`deb1`, `deb2`) |
| `lab06-tablice` | tablice 1D |
| `lab07-napisy` | napisy `char` i `wchar_t` (dawne lab7 + lab8) |
| `lab09-tablice-2d` | tablice dwuwymiarowe |
| `lab10-struktury` | `struct`, alokacja, przekazywanie przez wskaźnik |
| `warianty` | zadania wariantowe / kolokwialne, numer wariantu w nazwie folderu |

`lab02-warunki` i `lab02b-petle` były wcześniej oba nazwane `lab2`.
Puste szablony Hello World (`lab02b` zad5, `lab07` zad5, opakowania projektów w korzeniu labów, `lab6/lab6`) wyleciały.

Punkty za zadania dodatkowe: [Punkty.md](Punkty.md). Lab11 i lab12 są w tabeli punktów, kodu ich tu nie ma.

## lab01-podstawy

- `hello` — Hello World
- `zad1-echo` — wczytaj i wypisz `int`
- `zad2-roznica` — różnica dwóch `double`
- `zad3-rok-urodzenia` — rok urodzenia minus 1
- `zad4-srednia` — średnia trzech `int`
- `zad5-zamiana-znakow` — wczytaj dwa znaki, wypisz odwrotnie
- `zad6-podwojenie` — liczba razy 2
- `zad7-rabat` — liczba razy 0.85
- `zad8-cytat` — cudzysłów w `printf`
- `zad9-sciezka` — backslash w ścieżce
- `zad10-sekwencje-escape` — `\t`, `\b`, `%`, `\\`
- `zad11-pitagoras` — pierwiastek z sumy kwadratów
- `zad12-abs-int` — `abs` na `int`
- `zad13-abs-float` — moduł `float`
- `zad14-precyzja-double` — `(a+a)+b` kontra `a+(a+b)`

## lab02-warunki

- `zad1-znak-liczby` — dodatnia / ujemna / zero
- `zad2-max-z-dwoch` — większa z dwóch
- `zad3-ocena` — 1..5 na nazwę oceny
- `zad4-min-z-trzech` — najmniejsza z trzech
- `zad5-rok-przestepny` — rok przestępny
- `zad6-suma-parzysta` — parzystość sumy
- `zad8-rownanie-kwadratowe` — pierwiastki z delty
- `zad9-max-ternary` — max przez `?:`
- `zad10-parzystosc` — parzysta / nieparzysta przez `?:`
- `zad11-porownanie` — porównanie dwóch `float` przez `?:`
- `zad12-zaliczenie` — próg 51..100 przez `?:`

## lab02b-petle

- `zad1-liczby-1-100` — wypisz 1..100
- `zad2-suma-1-do-n` — suma `while`
- `zad3-suma-znakow` — sumy dodatnich i ujemnych aż do 0
- `zad4-silnia` — silnia
- `zad6-srednia-sasiadow` — ile elementów jest mniejszych od średniej sąsiadów

## lab03-funkcje

- `zad1-suma` — `sumTwoNumbers`
- `zad2-wartosc-bezwzgledna` — moduł bez `abs`
- `zad5-suma-kwadratow` — suma kwadratów 1..n
- `zad8-licznik-wywolan` — `static` licznik wywołań
- `zad10-fibonacci` — Fibonacci rekurencyjnie
- `zad11-ciag-arytmetyczny` — n-ty wyraz ciągu
- `zad14-rekurencja` — `a(n) = 3*a(n-1) - 1`
- `zad18-rekurencja-fib` — rekurencja w stylu Fibonacciego

## lab04-wskazniki

### czesc-1

- `zad1-sizeof` — `sizeof(int)` i `sizeof(int*)`
- `zad2-suma-wskaznikow` — suma przez wartość, wskaźniki i wskaźnik wyniku
- `zad4-max` — większy z dwóch `double*`
- `zad5-malloc-int` — tablica `int` na stercie
- `zad7-malloc-float` — tablica `float` na stercie
- `zad10-roznica` — różnica wartości pod wskaźnikami

### czesc-2

- `zad10-roznica` — to samo, druga lista
- `zad13-min-z-trzech` — min z trzech `int*`
- `zad16-swap-int` — zamiana dwóch `int`
- `zad17-swap-znakow` — zamiana, gdy znaki są przeciwne

## lab05-wskazniki-do-funkcji

- `deb1-operatory` — ślad `+ - * / << >> & ^ ~` na dwóch zmiennych
- `deb2-operatory` — to samo na trzech zmiennych
- `zad1-callback` — wywołaj funkcję przekazaną wskaźnikiem
- `zad2-apply-zakres` — funkcja na zakresie liczb
- `zad3-te-same-znaki` — czy dwie funkcje mają ten sam znak na `0..n`
- `zad4-operacja-double` — operacja `double, double -> double`
- `zad5-modyfikuj-i-sumuj` — zmodyfikuj dwie liczby i dodaj
- `zad6-warunek-i-akcja` — akcja tylko gdy warunek zwróci 1

## lab06-tablice

- `zad2-srednia` — średnia
- `zad4-kopia` — kopia tablicy
- `zad8-minimum` — najmniejsza wartość
- `zad10-indeks-minimum` — indeks minimum
- `zad11-przesuniecie` — obrót w lewo i w prawo
- `zad15-debug-wskaznikow` — ślad arytmetyki wskaźników na tablicy
- `zad17-szukaj` — indeks elementu, porównanie przez callback
- `zad20-palindrom` — czy tablica jest symetryczna

## lab07-napisy

- `zad1-dlugosc` — długość bez `strlen`
- `zad3-samogloski` — liczba samogłosek
- `zad7-uppercase` — małe litery na wielkie
- `zad9-strncpy` — kopia co najwyżej `n` znaków
- `zad11-usun-male` — wytnij małe litery
- `zad12-usun-cyfry` — wytnij cyfry
- `zad13-wycinek` — zostaw znaki od `n` do `m`
- `zad14-kopia-wchar` — kopia `wchar_t` (dawne lab8)
- `zad17-usun-parzyste-indeksy` — zostaw znaki na nieparzystych indeksach (dawne lab8)

## lab09-tablice-2d

- `zad1-suma` — suma elementów
- `zad4-kolumna-minimum` — indeks kolumny z minimum
- `zad7-kopia` — skopiuj tablicę do tablicy
- `zad8-zamiana` — zamień elementy dwóch tablic
- `zad10-odwroc-wiersze` — odwróć każdy wiersz
- `zad13-transpozycja` — transpozycja kwadratowej
- `zad17-zamiana-wierszy` — zamiana drugiego wiersza z przedostatnim

## lab10-struktury

- `zad1-samochod` — `struct Car`, inicjalizacja i wypisanie
- `zad2-student` — tablica `struct Student`
- `zad6-osoba` — alokacja, wypisanie, urodziny (`age++`)
- `zad7-przebieg` — auto zwracane przez wartość, serwis przebiegu
- `zad10-samolot` — najmniej silników w tablicy samolotów
- `zad12-ksiazka` — książka z największą liczbą stron
- `zad14-rower` — alokacja roweru, pokazanie, `distance + 500`

## warianty

- `104-wyrazenie` — `c - ((b - 2a) / (4 + a))`
- `152-tylko-male-litery` — wytnij wielkie litery
- `235-parzyste-w-zakresie` — ile parzystych w `[n, 3n]`
- `282-iloczyn-dodatnich` — iloczyn dodatnich w tablicy 2D
- `411-takie-same-jednosci` — czy dwie liczby mają tę samą cyfrę jedności
- `462-miasto-max` — miasto z największą populacją
- `532-max-przez-wskaznik` — większa z dwóch liczb pod `double*`
- `705-powyzej-sredniej` — ile elementów jest większych od średniej
