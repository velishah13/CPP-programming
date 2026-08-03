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
        printf("%d\t", arr[i]); //%d is format specifier
    }
    int item;
    printf("\nenter number you want to find - ");
    scanf("%d", &item);
    int start = 0, end = n-1;
    while(start<=end){
        int m = (start+end)/2;
        if(arr[m]==item){
            printf("\nnumber %d found at index - %d", item, m);
            break;
        }

        else if(arr[m]<item){
            start = m+1;
        }

        else{
            end = m-1;
        }
    }

    if(start>end){
        printf("\nnumber not found");
    }


}