#include <stdlib.h>
int comp(const void* a, const void* b){
    int x= *(const int*)a;
    int y= *(const int*)b;

    if(x>y) return 1;
    if(x<y) return -1;
    return 0;
}
bool canMakeArithmeticProgression(int* arr, int arrSize) {
    int n=arrSize;
    qsort(arr,n,sizeof(int),comp);
    int d = arr[1] - arr[0];
    for(int i=1;i<n-1;i++){
        if(arr[i+1]-arr[i]!=d){
            return 0;
        }
    }
    return 1;
}