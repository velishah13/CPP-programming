#include<stdio.h>

int main(){
    int a,b,temp;
    int *p1, *p2;

    printf("enter number 1 - ");
    scanf("%d", &a);
    printf("\nenter number 2 - ");
    scanf("%d", &b);

    printf("\nnumber before swapping - %d", a);
    printf("\nnumber before swapping - %d", b);

    p1 = &a;
    p2 = &b;

    temp = *p1;
    *p1 = *p2;
    *p2 = temp;

    printf("\nnumber 1 after swapping - %d", a);
    printf("\nnumber 2 after swapping - %d", b);

}