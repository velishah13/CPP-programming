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

struct Node * delfirst(struct Node * head){
    struct Node * ptr = head;
    head = head->next;
    free(ptr);
    return head;
}

struct Node * delatindex(struct Node * head, int index){
    struct Node * p = head;
    struct Node * q = head->next;
    for(int i = 0; i<index-1; i++){
        p = p->next;
        q = q->next;
    }
    p->next = q->next;
    free(q);
    return head;
}

struct Node * delatlast(struct Node * head){
    struct Node * p = head;
    struct Node * q = head->next;
    while(q->next != NULL){
        p = p->next;
        q = q->next;
    }
    p->next = NULL;
    free(q);
    return head;
}

struct Node * delatnode(struct Node * head, int value){
    struct Node * p = head;
    struct Node * q = head->next;
    while(q->data!=value && q->next!=NULL){
        p = p->next;
        q = q->next;
    }
    if(q->data==value){
        p->next = q->next;
        free(q);
    }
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
    third->data=8;
    third->next=fourth;

    //terminate the list at third node
    fourth->data=1;
    fourth->next=NULL;

    linkedlist_trav(head);

    //head = delfirst(head);
    //printf("linked list after deletion\n");

    //head = delatindex(head, 2);
    //printf("linked list after index deletion\n");

    //head = delatlast(head);
    //printf("linked list after last deletion\n");

    head = delatnode(head, 3);
    printf("linked list after node deletion\n");

    linkedlist_trav(head);
}