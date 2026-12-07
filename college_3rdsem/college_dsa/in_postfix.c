#include <stdio.h>
#include <string.h>
#define SIZE 100
char stack[SIZE];
int top = -1;
int isEmpty(){
    return top == -1;
}
int isFull(){
    return top == SIZE - 1;
}
void push(char x){
    if (isFull()) {
        printf("Stack Overflow");
        return;
    }
    stack[++top] = x;
}
char pop(){
    if (isEmpty()) {
        printf("Stack Underflow");
        return '\0';
    }
    return stack[top--];
}
int priority(char x){
    if (x == '^')
        return 3;
    else if (x == '*' || x == '/')
        return 2;
    else if (x == '+' || x == '-')
        return 1;
    else
        return 0;
}
int main(){
    char infix[100], postfix[100];
    int i, j = 0;
    char x;
    printf("Enter infix expression: ");
    scanf("%s", infix);
    for (i = 0; infix[i] != '\0'; i++){
        x = infix[i];
        if ((x >= 'a' && x <= 'z') || (x >= 'A' && x <= 'Z') || (x >= '0' && x <= '9')) {
            postfix[j++] = x;
        }
        else if (x == '('){
            push(x);
        }
        else if (x == ')'){
            while (!isEmpty() && stack[top] != '('){
                postfix[j++] = pop();
            }
            if (!isEmpty())
                pop();
        }
        else{
            while (!isEmpty() && priority(stack[top]) >= priority(x)){
                postfix[j++] = pop();
            }
            push(x);
        }
    }
    while (!isEmpty()){
        postfix[j++] = pop();
    }
    postfix[j] = '\0';
    printf("Postfix expression = %s", postfix);
}


