#include "sort4.h"

void sort4(int *arr, int size)
{
    for (int i = 9; i >= 0 ; i--) {
        int mx=0, a=0;
        for (int j = 0; j <= i; j++) {
            if (arr[mx]<arr[j]){
                mx=j;
            }
        }
        a = arr[mx];
        arr[mx] = arr[i];
        arr[i] = a;
    }
}
