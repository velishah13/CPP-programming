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

    for(int i=0;i<n-1;i++){
        int flag = 0;

        for(int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
                flag = 1;
            }
        }

        if(flag==0){
            break;
        }

    }

    printf("\nsorted array - ");

    for(int i=0;i<n;i++){
        printf("%d\t", arr[i]);
    }

    
    return 0;
}

