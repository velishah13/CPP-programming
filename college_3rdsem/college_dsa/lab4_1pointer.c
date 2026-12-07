#include<stdio.h>
#include<stdlib.h>

struct Stack{
    int top, size;
    int *arr;
};

struct Stack *initializeStack(int size){
    struct Stack *s = (struct Stack *)malloc(sizeof(struct Stack));
    s->top = -1;
    s->size = size;
    s->arr = (int*)malloc(sizeof(int) * s->size);
    return s;
}

int isEmpty(struct Stack *s){
    if(s->top == -1){
        return 1;
    }
    else{
        return 0;
    }
}

int isFull(struct Stack *s){
    if(s->top == s->size - 1){
        return 1;
    }
    else{
        return 0;
    }
}

void push(struct Stack *s, int item){
    if(isFull(s)){
        printf("\nStack is full");
    }
    else{
        s->top++;
        s->arr[s->top] = item;
        printf("\nItem inserted - %d", item);
    }
}

int pop(struct Stack *s){
    int ele;
    if(isEmpty(s)){
        printf("\nStack is empty");
        return -1;
    }
    else{
        ele = s->arr[s->top];
        s->top--;
        return ele;
    }
}

void display(struct Stack *s){
    if(isEmpty(s)){
        printf("\nStack is empty");
    }
    else{
        printf("\nStack elements: ");
        for(int i = 0; i <= s->top; i++){
            printf("%d\t", s->arr[i]);
        }
    }
}

int main(){
    int size;
    int choice = 0;
    printf("Enter size of stack: ");
    scanf("%d", &size);
    struct Stack *s = initializeStack(size);

    while(choice != 6){

        printf("\n\nenter your choice - 1)isEmpty \n2)isFull \n3)push \n4)pop \n5)display \n6) exit - ");
        scanf("%d", &choice);

        if(choice == 1){
            if(isEmpty(s)){
                printf("\nStack is empty");
            }
            else{
                printf("\nStack is not empty");
            }
        }

        else if(choice == 2){
            if(isFull(s)){
                printf("\nStack is full");
            }
            else{
                printf("\nStack is not full");
            }
        }

        else if(choice == 3){
            int item;
            printf("\nEnter element: ");
            scanf("%d", &item);
            push(s, item);
        }

        else if(choice == 4){
            int item = pop(s);
            if(item != -1){
                printf("\nItem deleted - %d", item);
            }
        }
        else if(choice == 5){
            display(s);
        }
        else if(choice == 6){
            printf("\nExit");
        }
        else{
            printf("\nInvalid choice");
        }
    }
    
    return 0;
}