#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

void display(struct Node *head) {
    struct Node *temp = head;

    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

struct Node* insertBeginning(struct Node *head, int data) {
    struct Node *newNode;

    newNode = malloc(sizeof(struct Node));

    newNode->data = data;
    newNode->next = head;

    return newNode;
}

void insertEnd(struct Node *head, int data) {
    struct Node *newNode, *temp;

    newNode = malloc(sizeof(struct Node));

    newNode->data = data;
    newNode->next = NULL;

    if (head == NULL) {
        printf("List is empty. Insert at beginning first.\n");
        return;
    }

    temp = head;

    while (temp->next != NULL)
        temp = temp->next;    

    temp->next = newNode;
}

void insertAfterIndex(struct Node *head, int index, int data) {
    struct Node *newNode;
    struct Node *temp = head;

    while (temp != NULL && temp->data != index)
        temp = temp->next;

    if (temp == NULL) {
        printf("Index not found\n");
        return;
    }

    newNode = malloc(sizeof(struct Node));

    newNode->data = data;
    newNode->next = temp->next;
    temp->next = newNode;
}

int main() {
    struct Node *head = NULL;

    int choice, data, index;

    while (1) {

        printf("\n1. Insert at Beginning");
        printf("\n2. Insert at End");
        printf("\n3. Insert after Index");
        printf("\n4. Display");
        printf("\n5. Exit");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        if (choice == 1) {

            printf("Enter data: ");
            scanf("%d", &data);

            head = insertBeginning(head, data);

            printf("Linked List: ");
            display(head);
        }

        else if (choice == 2) {

            printf("Enter data: ");
            scanf("%d", &data);

            insertEnd(head, data);

            printf("Linked List: ");
            display(head);
        }

        else if (choice == 3) {

            printf("Enter data: ");
            scanf("%d", &data);

            printf("Insert after which index: ");
            scanf("%d", &index);

            insertAfterIndex(head, index, data);

            printf("Linked List: ");
            display(head);
        }

        else if (choice == 4) {

            printf("\nLinked List: ");
            display(head);
        }

        else if (choice == 5) {

            printf("Program ended.");
            break;
        }

        else {

            printf("Invalid choice!");
        }
    }

    return 0;
}