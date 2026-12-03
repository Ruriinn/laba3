#include <stdio.h>
#include "sort1.h"
#include "sort2.h"
#include "sort3.h"

int main()
{
    int arr1[9] = {4, 7, 2, 56, 1 ,3, 9, 78, 31};
    int arr2[9] = {8, 43, 51, 6, 10, 73, 3, 1, 5};
    int arr3[9] = {5, 4, 2, 32, 66, 8, 33, 0, 9};
    sort1(arr1, 9);
    sort2(arr2, 9);
    sort3(arr3, 9);
    for (int var = 0; var < 9; ++var) {
        printf("%d ", arr1[var]);
    }
    printf("\n");
    for (int var = 0; var < 9; ++var) {
        printf("%d ", arr2[var]);
    }
    printf("\n");
    for (int var = 0; var < 9; ++var) {
        printf("%d ", arr3[var]);
    }
    return 0;
}
