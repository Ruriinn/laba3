#include "sort5.h"

void merge(int Mass[], int Aux[], int a, int c, int b)
{
    int i = a;
    int j = c + 1;
    int k = a;

    while (i <= c && j <= b) {
        if (Mass[i] <= Mass[j]) {
            Aux[k++] = Mass[i++];
        }
        else {
            Aux[k++] = Mass[j++];
        }
    }

    while (i <= c) {
        Aux[k++] = Mass[i++];
    }

    while (j <= b) {
        Aux[k++] = Mass[j++];
    }

    for (int t = a; t <= b; t++) {
        Mass[t] = Aux[t];
    }
}

void sort5(int Mass[], int Aux[], int a, int b)
{
    if (a >= b) {
        return;
    }

    int c = a + (b - a) / 2;

    sort5(Mass, Aux, a, c);
    sort5(Mass, Aux, c + 1, b);

    merge(Mass, Aux, a, c, b);
}
