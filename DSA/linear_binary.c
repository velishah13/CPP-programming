#include<stdio.h>

int linsearch(int arr[], int size, int element){
    for(int i=0;i<size;i++){
        if(arr[i]==element){
            return i;
        }
    }
    return -1;
}

int binsearch(int arr[], int size, int element){
    int low,mid,high;
    low = 0;
    high = size-1;

    while(low<=high){

        mid=(low+high)/2;
        if(arr[mid]==element){
            return mid;
    }
        if(arr[mid]<element){
            low=mid+1;
    }
        else{
            high=mid-1;
    }
    }

    return -1;
}


int main(){
    //unsorted array for lin search
    //int arr[] = {1,3,5,56,4,3,23,5,4,54364,56,34};
    //int size = sizeof(arr)/sizeof(int);

    int arr[] = {1,3,5,54,56,73,23,225,444};
    int size = sizeof(arr)/sizeof(int);
    int search = binsearch(arr, size, 56);
    printf("%d\n", search);
    return 0;
}