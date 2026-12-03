#include "sort3.h"

void sort3(int *arr, int size)
{
    int a, j;

    for (int i = 1; i < size; i++) {
        a = arr[i];
        j = i;

        while (j > 0 && arr[j - 1] > a) {
            arr[j] = arr[j - 1];
            j--;
        }

        arr[j] = a;
    }
}
