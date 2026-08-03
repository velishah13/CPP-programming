#include<stdio.h>

void max(int arr[], int n){
    int max, sec_max;
    
}

int main(){
    int n;
    printf("enter number of elements - ");
    scanf("%d", &n);
    int arr[n];
    for(int i = 0;i<n;i++){
        printf("\neneter element %d - ", i+1);
        scanf("%d", &arr[i]);
    }
    printf("\narray\n");
    for(int i = 0;i<n;i++){
        printf("%d\t", arr[i]);
    }
}