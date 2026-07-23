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

    int x;
    int a = 0;
    int j;
    printf("\nenter number to search - ");
    scanf("%d", &x);
    for(int i=0;i<n;i++){
        if(arr[x]==arr[i]){
            a = 1;
            j=i;
            break;
        }
    }

    if(a==1){
        printf("\nnumber found at index %d", j-1);
    }

    else{
        printf("\nelement not found");
        }
    return 0;
}
