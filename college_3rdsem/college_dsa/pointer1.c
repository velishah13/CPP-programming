#include<stdio.h>

int main(){
    int n;
    printf("array of pointers\n");
    printf("enter no of elements - ");
    scanf("%d", &n);
    int arr[n];
    int *arr_ptr[n];

    for(int i = 0;i<n;i++){
        printf("\nenter number %d - ", (i+1));
        scanf("%d", &arr[i]);
        arr_ptr[i] = &arr[i]; 
    }

    for(int i = 0;i<n;i++){
        printf("\naddress - %d, value - %d",arr_ptr[i], arr[i]);
    }

    printf("\n\npointer to array\n");
    int a;
    printf("enter no of elements - ");
    scanf("%d", &a);
    int arr1[a];
    int (*ptr_arr)[a] = &arr1;

    for(int i = 0;i<a;i++){
        printf("\nenter number %d - ", (i+1));
        scanf("%d", &(*(ptr_arr)[i]));
    }

    for(int i = 0;i<a;i++){
        printf("\nelement %d - %d", (i+1), (*ptr_arr[i]));
    }

}