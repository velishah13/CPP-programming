#include <stdio.h>
#include <stdlib.h>

struct Edge {
    int info;
    struct Edge *edge;
};

struct Vertex {
    int info;
    struct Vertex *ptr;
    struct Edge *edge;
};
struct Vertex *head = NULL;

void insertVertex(int info) {
    struct Vertex *newVertex, *temp;
    newVertex = (struct Vertex*)malloc(sizeof(struct Vertex));
    newVertex->info = info;
    newVertex->ptr = NULL;
    newVertex->edge = NULL;
    if (head == NULL) {
        head = newVertex;
    } else {
        temp = head;
        while (temp->ptr != NULL) {
            temp = temp->ptr;
        }
        temp->ptr = newVertex;
    }
}
void insertEdge(int source, int dest) {
    struct Vertex *temp = head;
    struct Edge *newEdge, *p;
    while (temp != NULL && temp->info != source) {
        temp = temp->ptr;
    }
    if (temp == NULL) {
        printf("Vertex not found\n");
        return;
    }
    newEdge = (struct Edge*)malloc(sizeof(struct Edge));
    newEdge->info = dest;
    newEdge->edge = NULL;
    if (temp->edge == NULL) {
        temp->edge = newEdge;
    } else {
        p = temp->edge;
        while (p->edge != NULL) {
            p = p->edge;
        }
        p->edge = newEdge;
    }
}

void display() {
    struct Vertex *temp = head;
    struct Edge *p;
    printf("\nNode List and Edge List:\n");
    while (temp != NULL) {
        printf("%d -> ", temp->info);
        p = temp->edge;
        while (p != NULL) {
            printf("%d -> ", p->info);
            p = p->edge;
        }
        printf("NULL\n");
        temp = temp->ptr;
    }
}
int main() {
    int n, e, i, source, dest;
    printf("Enter number of vertices - ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        insertVertex(i);
    }
    printf("Enter number of edges: ");
    scanf("%d", &e);
    for (i = 1; i <= e; i++) {
        printf("Enter source and destination - ");
        scanf("%d %d", &source, &dest);
        insertEdge(source, dest);
    }
    display();
}
