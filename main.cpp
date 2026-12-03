#include <stdio.h>
#include "sort1.h"

int main()
{
    int arr[9] = {4, 7, 2, 56, 1 ,3, 9, 78, 31};
    sort1(arr, 9);
    for (int var = 0; var < 9; ++var) {
        printf("%d ", arr[var]);
    }
    return 0;
}
