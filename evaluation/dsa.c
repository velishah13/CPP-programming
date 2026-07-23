#include<stdio.h>
#include <stdlib.h>

struct Node{
    int song_id;
    char songName[50];
    char artistName[50];
    struct Node *prev;
    struct Node *next;
};

void displayForward(struct Node *head){
    if(head==NULL){
        printf("\nplaylist is empty\n");

    }
    printf("\nplaylist - \n");
    struct Node *temp=head;
    while(temp!=NULL){
        printf("%d - %s - %s\n", temp->song_id, temp->songName, temp->artistName);
        temp = temp->next;
    }
}


void displayReverse(struct Node *head){
    if(head==NULL) {
        printf("\nplaylist is empty\n");

    }
    struct Node *temp = head;
    while(temp->next!=NULL) {
        temp = temp->next;
    }
    printf("\nreverse playlist - \n");
    while(temp!=NULL){
        printf("%d - %s - %s\n", temp->song_id, temp->songName, temp->artistName); 
        temp = temp->prev;
    }
}

struct Node* deleteSong(struct Node *head){
    if(head==NULL){
        printf("\nplaylist is empty\n");
        return head;
    }

    int id;
    printf("enter song ID to delete - ");
    scanf("%d", &id);

    struct Node *temp = head;
    while(temp!=NULL && temp->song_id!=id){
        temp = temp->next;
    }

    if(temp==NULL){
        printf("song with ID %d not found\n", id);
        return head;
    }

    if(temp==head){
        head = head->next;
        if(head!=NULL){
            head->prev = NULL;
        }
    } 

    else{
        if(temp->next!=NULL){
            temp->next->prev = temp->prev;
        }
        if(temp->prev!=NULL){
            temp->prev->next = temp->next;
        }
    }

    free(temp);
    printf("song deleted\n");

    return head;
}

struct Node* addEnd(struct Node *head){
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    if (newNode==NULL){
        printf("\nnot valid\n");
        return head;
    }

    printf("enter song ID -  ");
    scanf("%d", &newNode->song_id);

    printf("enter song name (No spaces) -  ");
    scanf("%s", newNode->songName);

    printf("enter artist name (No spaces) -  ");
    scanf("%s", newNode->artistName);

    newNode->next = NULL;

    if(head==NULL){
        newNode->prev = NULL;
        head = newNode;
        printf("\nadded\n");
        return head;
    }

    struct Node *temp = head;
    while(temp->next!=NULL){
        temp = temp->next;
    }

    temp->next = newNode;
    newNode->prev = temp;

    printf("\nadded\n");
    return head;
}


int main(){

    int choice = 0;

    struct Node *head = NULL;

    struct Node *s1 = (struct Node *)malloc(sizeof(struct Node));
    struct Node *s2 = (struct Node *)malloc(sizeof(struct Node));
    struct Node *s3 = (struct Node *)malloc(sizeof(struct Node));
    struct Node *s4 = (struct Node *)malloc(sizeof(struct Node));

    *s1 = (struct Node){101, "Believer", "Imagine Dragons", NULL, NULL};
    *s2 = (struct Node){102, "Shape Of You", "Ed Sheeran", NULL, NULL};
    *s3 = (struct Node){103, "Into You", "Ariana Grande", NULL, NULL};
    *s4 = (struct Node){104, "Kiwi", "Harry Styles", NULL, NULL};

    head = s1;
    s1->prev = NULL;
    s1->next = s2;

    s2->prev = s1;
    s2->next = s3;

    s3->prev = s2;
    s3->next = s4;

    s4->prev = s3;
    s4->next = NULL;

    printf("\nMUSIC PLAYLIST\n");
    while(choice!=5){
        printf("\nenter choice - 1)Add song\n2)Display Playlist\n3)Display Reverse Playlist\n4)Delete Song\n5)Exit - ");
        scanf("%d", &choice);

        if(choice==1){
            head = addEnd(head);
        }

        else if(choice==2){
            displayForward(head);
        }

        else if(choice==3){
            displayReverse(head);
        }

        else if(choice==4){
            head = deleteSong(head);
        }

        else if(choice==5){
            printf("\nexiting program");
        }

        else{
            printf("\nenter valid choice");
        }
    }

    struct Node *current = head;
    while(current!=NULL){
        struct Node *next = current->next;
        free(current);
        current = next;
    }
    
    return 0;

}