#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node * next;
};

void linkedlist_trav(struct Node * head){
    struct Node * ptr = head;
    //printf("element - %d\n", ptr->data);
    //ptr = ptr->next;

    do{
        printf("element - %d\n", ptr->data);
        ptr = ptr->next;
    }while(ptr!=head); 
    
}

struct Node * insertAtFirst(struct Node * head, int data){
    struct Node * ptr = (struct Node *)malloc(sizeof(struct Node));
    ptr->data = data;

    struct Node * p = head->next;
    while(p->next!=head){
        p = p->next;
    }

    p->next = ptr;
    ptr->next = head;
    head = ptr;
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
    head->data=4;
    head->next=second;

    //linked second and third nodes
    second->data=3;
    second->next=third;

    //linked third and fourth nodes
    third->data=6;
    third->next=fourth;

    //terminate the list at third node
    fourth->data=1;
    fourth->next=head;

    linkedlist_trav(head);
    head = insertAtFirst(head, 54);
    printf("new linked list\n");
    linkedlist_trav(head);

    return 0;
}