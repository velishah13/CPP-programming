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

    /*int min = 0;
    for(int i = 1;i<n;i++){
        if(arr[min]>arr[i]){
            min = i;
        }
        int temp = arr[min];
        arr[min] = arr[0];
        arr[0] = temp;
    } here we have to do this now for second element so the switching would start from index 1 and min would also be index 1
     so for that we need one more outer loop and we can intialise it with j where the min value would be j and i value would be 
     1 greater than j*/

    for(int j = 0;j<n-1;j++){
        int min = j;
        for(int i = j+1;i<n;i++){
            if(arr[min]>arr[i]){
                min = i;
            }
            
        }
        int temp = arr[min];
        arr[min] = arr[j];
        arr[j] = temp;
    }
    //this would sort by using min at 0 index then when minimum element is placed there it would start min at 1 index

    printf("\nsorted array - ");

    for(int i=0;i<n;i++){
        printf("%d\t", arr[i]);
    }

    return 0;
}