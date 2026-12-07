#include <stdio.h>
#include <string.h>
#define SIZE 100
char stack[SIZE];
int top = -1;
void push(char ch){
    stack[++top] = ch;
}
char pop(){
    return stack[top--];
}
int isEmpty(){
    return top == -1;
}
int main(){
    char exp[SIZE];
    int i;
    char ch, open;
    printf("Enter expression: ");
    scanf("%s", exp);
    for (i = 0; exp[i] != '\0'; i++){
        ch = exp[i];
        if (ch == '(' || ch == '{' || ch == '['){
            push(ch);
        }
        else if (ch == ')' || ch == '}' || ch == ']'){
            if (isEmpty()){
                printf("Not Balanced");
                return 0;
            }
            open = pop();
            if ((ch == ')' && open != '(') || (ch == '}' && open != '{') || (ch == ']' && open != '[')){
                printf("Not Balanced");
                return 0;
            }
        }
    }
    if (isEmpty())
        printf("Balanced");
    else
        printf("Not Balanced");
}
