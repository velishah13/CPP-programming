#include<stdio.h>

void max(int arr[], int n){
    int max, sec_max;
    if(arr[0]>arr[1]){
        max = arr[0];
        sec_max = arr[1];
    }
    else{
        max = arr[1];
        sec_max = arr[0];
    }
    for(int i = 2;i<n;i++){
        if(arr[i]>max){
            sec_max = max;
            max = arr[i];
        }
        else if(arr[i]>sec_max && arr[i]!= max){
            sec_max = arr[i];
        }
    }
    printf("\nmaximum element - %d", max);
    printf("\nsecond maximum element - %d", sec_max);
}

void min(int arr[], int n){
    int min, sec_min;
    if(arr[0]<arr[1]){
        min = arr[0];
        sec_min= arr[1];
    }
    else{
        min = arr[1];
        sec_min = arr[0];
    }
    for(int i = 2;i<n;i++){
        if(arr[i]<min){
            sec_min = min;
            min = arr[i];
        }
        else if(arr[i]<sec_min && arr[i]!= min){
            sec_min = arr[i];
        }
    }
    printf("\nminimum element - %d", min);
    printf("\nsecond minimum element - %d", sec_min);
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
    int choice;
    printf("\nenter your choice - 1: maximum and second maximum \n2: minimum and second minimum - ");
    scanf("%d", &choice);
    if(choice==1){
        max(arr,n);
    }
    else if(choice==2){
        min(arr,n);
    }
    else{
        printf("\nnot a valid choice");
    }
}