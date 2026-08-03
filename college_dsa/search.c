#include<stdio.h>


void linear_search(int arr[], int n){
    int x;
    int a = 0;
    int j;
    printf("\nenter number to search - ");
    scanf("%d", &x);
    for(int i=0;i<n;i++){
        if(arr[i]==x){
            a = 1;
            j=i;
            break;
        }
    }

    if(a==1){
        printf("\nnumber found at index %d", j);
    }

    else{
        printf("\nelement not found");
        }

}

void binary_serach(int arr[], int n){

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

int main(){
    int n;
    printf("enter number of elements - ");
    scanf("%d", &n);
    int arr[n];

    for(int i=0;i<n;i++){
        printf("\nenter element %d - ", i+1);
        scanf("%d", &arr[i]);
    }

    for(int i=0;i<n;i++){
        printf("%d\t", arr[i]);
    }

    int choice;
    printf("\nenter your choice - 1: linear search 2: binary search - ");
    scanf("%d", &choice);
    if(choice==1){
        printf("\nlinear search ");
        linear_search(arr, n);

    }

    else if(choice==2){
        printf("\nbinary search");
        binary_serach(arr, n);
    }

    else{
        printf("invalid choice");
    }
}