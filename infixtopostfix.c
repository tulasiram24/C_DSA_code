#include <stdio.h>
#include <string.h>
#define MAX 20
char stack[MAX];
int top = -1;
void push(char item)
{
    if (top == MAX - 1)
    {
        printf("stack overflow");
        return;
    }
    top++;
    stack[top] = item;
    return;
}
char pop(){
    if(top==-1){
        return -1;
    }
    char item=stack[top];
    top--;  
    return item;
}
int precedence(char op){
    if(op=='+' || op=='-')
        return 1;
    if(op=='*' || op=='/')
        return 2;
    return 0;
}
int main(){
    char infix[MAX],postfix[MAX];
    printf("enter the infix expression:");
    scanf("%s",infix);
    int j=0;
    for(int i=0;i<strlen(infix);i++){
        if((infix[i]>='a' && infix[i]<='z') || (infix[i]>='A' && infix[i]<='Z'))
            postfix[j++]=infix[i];
        else if(infix[i]=='(')
            push(infix[i]);
        else if(infix[i]==')'){
            while(top!=-1 && stack[top]!='(')
                postfix[j++]=pop();
            pop();
        }
        else{
            while(top!=-1 && precedence(stack[top])>=precedence(infix[i]))
                postfix[j++]=pop();
            push(infix[i]);
        }
    }
    while(top!=-1)
        postfix[j++]=pop();
    postfix[j]='\0';
    printf("postfix expression:%s",postfix);
    return 0;
}