#include <stdio.h>
#define SIZE 20
int stack[SIZE];
int top = -1;
int isEmpty(){
    return top == -1;
}
int isFull(){
    return top == SIZE - 1;
}
void push(int x){
    if (isFull()){
        printf("Stack Overflow");
        return;
    }
    stack[++top] = x;
}
int pop(){
    if (isEmpty()){
        printf("Stack Underflow");
        return -1;
    }

    return stack[top--];
}
int main(){
    char exp[] = "22+2/5*7+";
    int i, a, b, result;
    for (i = 0; exp[i] != '\0'; i++){
        if (exp[i] >= '0' && exp[i] <= '9'){
            push(exp[i] - '0');
        }
        else{
            if (isEmpty()){
                printf("Invalid Expression");
                return 0;
            }
            b = pop();
            if (isEmpty()){
                printf("Invalid Expression");
                return 0;
            }
            a = pop();
            if (exp[i] == '+')
                result = a + b;
            else if (exp[i] == '-')
                result = a - b;
            else if (exp[i] == '*')
                result = a * b;
            else if (exp[i] == '/')
                result = a / b;
            push(result);
        }
    }
    if (!isEmpty())
        printf("Output = %d", pop());
    else
        printf("Invalid Expression");
}
