#include<stdio.h>
#include<stdlib.h>

struct Tnode{
    int info;
    struct Tnode *left,*right;
};
struct Tnode* CreateNode (int info){

    struct Tnode *new = (struct Tnode*) malloc(sizeof (struct Tnode));
    new->info=info;
    new->left=NULL;
    new->right=NULL;

    return new;
}

struct Tnode* BuildTree(){
    
    int value;
    printf("Enter value (-1 for no child): ");
    scanf("%d",&value);

    if(value==-1){
        return NULL;
    }
    struct Tnode* new=CreateNode(value);
    printf("Enter left child of %d: ", new->info); //can write value too instead of new->info
    new->left=BuildTree();

    printf("Enter right child of %d: ", new->info);
    new->right=BuildTree();

    return new;

}

void preorder(struct Tnode*new){

    if (new==NULL){
        return;
    }
    printf("%d",new->info);
    preorder(new->left);
    preorder(new->right);

}

int main(){
    printf("Build the Binary Tree:\n");
    struct Tnode* root=BuildTree();

    printf("\nPreoder Traversal of the Tree:\n");

    preorder(root);

    return 0;
}