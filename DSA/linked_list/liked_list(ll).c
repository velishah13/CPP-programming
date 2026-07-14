#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node * next;
};

void linkedlist_trav(struct Node * ptr){
    while(ptr!=NULL){
        printf("element - %d\n", ptr->data);
        ptr = ptr->next;
    }
    
}

int main(){
    struct Node * head;
    struct Node * second;
    struct Node * third;

    //allocate memory ih heap cause dynamic allocation
    head = (struct Node *)malloc(sizeof(struct Node));
    second = (struct Node *)malloc(sizeof(struct Node));
    third = (struct Node *)malloc(sizeof(struct Node));

    //linked first and second nodes
    head->data=7;
    head->next=second;

    //linked second and third nodes
    second->data=11;
    second->next=third;

    //terminate the list at third node
    third->data=66;
    third->next=NULL;

    linkedlist_trav(head);

    return 0;
}