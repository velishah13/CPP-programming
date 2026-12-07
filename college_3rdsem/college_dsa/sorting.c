#include<stdio.h>

void bubble_sort(int arr[], int n){
    for(int i = 0;i<n-1;i++){
        int flag = 0;
        for(int j = 0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                int temp = arr[j+1];
                arr[j+1] = arr[j];
                arr[j] = temp;
                flag = 1;
            }
        }
        if(flag==0){
            break;
        }
    }
    printf("\nsorted array\n");
    for(int i = 0;i<n;i++){
        printf("%d\t", arr[i]);
    }
}

void insertion_sort(int arr[], int n){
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
}

void selection_sort(int arr[], int n){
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
    printf("\nsorted array\n");
    for(int i = 0;i<n;i++){
        printf("%d\t", arr[i]);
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
    printf("\nenter your choice - 1: bubble sort \n2: insertion sort \n3: selection sort - ");
    scanf("%d", &choice);
    if(choice==1){
        printf("\nbubble sort");
        bubble_sort(arr, n);
    }

    else if(choice==2){
        printf("\ninsertion sort");
        insertion_sort(arr, n);
    }

    else if(choice==3){
        printf("\nselection sort");
        selection_sort(arr, n);
    }

    else{
        printf("\nenter valid choice");
    }
}