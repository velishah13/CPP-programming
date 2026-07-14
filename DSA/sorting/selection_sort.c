#include<stdio.h>

void printArray(int *a, int n){
    for(int i=0;i<n;i++){
        printf("%d ", a[i]);
    }
    printf("\n");
}

void selectionSort(int *a, int n){
    
    for(int i=0;i<n-1;i++){
        int min = i;
        for(int j=i+1;j<n;j++){
            if(a[j]<a[min]){
                min = j;
            }
        }
        int temp = a[i];
        a[i] = a[min];
        a[min] = temp;
    }
}

int main(){
    int a[] = {3, 5, 2, 13, 2};
    int n=5;
    printArray(a,n);
    selectionSort(a,n);
    printArray(a,n);
    return 0;
}