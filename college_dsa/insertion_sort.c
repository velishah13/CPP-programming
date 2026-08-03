#include<stdio.h>

int main(){

    int n;
    printf("enter number of elements - ");
    scanf("%d", &n);
    int arr[n];

    for(int i=0;i<n;i++){
        printf("\nenter element %d - ", i+1);
        scanf("%d", &arr[i]);
    }

    printf("\nunsorted array - ");

    for(int i=0;i<n;i++){
        printf("%d\t", arr[i]);
    }

    for(int i=1;i<n;i++){
        int key = arr[i];
        int j = i-1;
        while(j>=0 && key<arr[j]){
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1] = key;
    }

    printf("\nsorted array - ");

    for(int i=0;i<n;i++){
        printf("%d\t", arr[i]);
    }

    return 0;

}