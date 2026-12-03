#include <stdio.h>
#include "sort1.h"
#include "sort2.h"

int main()
{
    int arr1[9] = {4, 7, 2, 56, 1 ,3, 9, 78, 31};
    int arr2[9] = {8, 43, 51, 6, 10 ,73, 3, 1, 5};
    sort1(arr1, 9);
    sort2(arr2, 9);
    for (int var = 0; var < 9; ++var) {
        printf("%d ", arr1[var]);
    }
    printf("\n");
    for (int var = 0; var < 9; ++var) {
        printf("%d ", arr2[var]);
    }
    return 0;
}
