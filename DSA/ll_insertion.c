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

struct Node * insertatfirst(struct Node * head, int data){
    struct Node * ptr = (struct Node *) malloc(sizeof(struct Node));
    ptr->next = head;
    ptr->data = data;
    return ptr;
}

struct Node * insertatindex(struct Node * head, int data, int index){
    struct Node * ptr = (struct Node *) malloc(sizeof(struct Node));
    struct Node * p = head;
    int i=0;
    while(i!=index-1){
        p = p->next;
        i++;
    }
    ptr->data = data;
    ptr->next = p->next;
    p->next = ptr;
    return head;
}

struct Node * insertatend(struct Node * head, int data){
    struct Node * ptr = (struct Node *) malloc(sizeof(struct Node));
    ptr->data = data;
    struct Node * p = head;

    while(p->next!=NULL){
        p = p->next;
    }
    p->next = ptr;
    ptr->next = NULL;
    return head;
}

struct Node * insertafternode(struct Node * head, struct Node * prev_node, int data){
    struct Node * ptr = (struct Node *) malloc(sizeof(struct Node));
    ptr->data = data;

    ptr->next = prev_node->next;
    prev_node->next = ptr;
    return head;
}


int main(){
    struct Node * head;
    struct Node * second;
    struct Node * third;
    struct Node * fourth;

    //allocate memory ih heap cause dynamic allocation
    head = (struct Node *)malloc(sizeof(struct Node));
    second = (struct Node *)malloc(sizeof(struct Node));
    third = (struct Node *)malloc(sizeof(struct Node));
    fourth = (struct Node *)malloc(sizeof(struct Node));

    //linked first and second nodes
    head->data=7;
    head->next=second;

    //linked second and third nodes
    second->data=11;
    second->next=third;

    //linked third and fourth nodes
    third->data=41;
    third->next=fourth;

    //terminate the list at third node
    fourth->data=66;
    fourth->next=NULL;

    linkedlist_trav(head);

    //head = insertatfirst(head, 56);
    //printf("new linked list after insertion\n");

    //head = insertatindex(head, 56, 1);
    //printf("new linked list after index insertion\n");

    //head = insertatend(head, 56);
    //printf("new linked list after end insertion\n");

    head = insertafternode(head, second, 56);
    printf("new linked list after node insertion\n");

    linkedlist_trav(head);

    return 0;
}