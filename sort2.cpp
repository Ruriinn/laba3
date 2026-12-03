#include "sort2.h"

void sort2(int *arr, int size)
{
    int a;
    for (int i = 0; i < size; i++) {

        for (int j = i; j > 0; j--) {

            if (arr[j]<arr[j-1]){
                a=arr[j];
                arr[j]=arr[j-1];
                arr[j-1]=a;
            }
        }
    }
}
