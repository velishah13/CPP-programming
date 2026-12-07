#include<stdio.h>

#define size 5
int arr[size];
int top = -1;

int isEmpty(){
    if(top==-1){
        return 1;
    }
    return 0;
}

int isFull(){
    if(top==size-1){
        return 1;
    }
    return 0;
}

void push(int item){
    if(isFull()){
        printf("\nstack is full");
    }
    else{
        top = top + 1;
        arr[top] = item;
        printf("\nitem inserted - %d", item);
    }
}

int pop(){
    int ele;
    if(isEmpty()){
        printf("\nstack is empty");
        return -1;
    }
    else{
        ele = arr[top];
        top = top - 1;
    }

    return ele;
}

void display(){
    if(isEmpty()){
        printf("\nnothing to display stack is empty");
    }
    else{
        printf("\narray display\n");

        for(int i = 0;i<=top;i++){
            printf("%d\t", arr[i]);
        }
    }

}

int main(){
    int a = 0;
    while(a!=6){

        printf("\n\nenter your choice - 1)isEmpty \n2)isFull \n3)push \n4)pop \n5)display \n6) exit - ");
        scanf("%d", &a);

        if(a==1){
            if(isEmpty()==1){
                printf("\nstack is empty");
            }
            else{
                printf("\nstack is not empty");
            }
        }

        else if(a==2){
            if(isFull()==1){
                printf("\nstack is full");
            }
            else{
                printf("\nstack is not full");
            }
        }

        else if(a==3){
            int b;
            printf("\nenter element you want to push - ");
            scanf("%d", &b);
            push(b);
        }

        else if(a==4){
            pop();
        }

        else if(a==5){
            display();
        }

        else if(a==6){
            break;
        }

        else{
            printf("\ninvalid choice enter again");
        }
    }
}
