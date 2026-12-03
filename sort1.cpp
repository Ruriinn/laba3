#include "sort1.h"

void sort1(int *arr, int size)
{
    int a;
    for (int i = 0; i < size; i++) {

        if (arr[i]>arr[i+1]){
            a = arr[i];
            arr[i]=arr[i+1];
            arr[i+1]=a;
            i=-1;
        }
    }

}
