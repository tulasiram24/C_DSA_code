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
int matching(char a,char b){
    if(a=='(' && b==')')
        return 1;
    if(a=='{' && b=='}')
        return 1;
    if(a=='[' && b==']')
        return 1;
    return 0;
}
int main(){
    char exp[MAX];
    printf("enter the expression:");
    scanf("%s",exp);
    for(int i=0;i<strlen(exp);i++){
    if(exp[i]=='{'||exp[i]=='(' ||exp[i]=='[' )
    push(exp[i]);
    if(exp[i]=='}'||exp[i]==']' ||exp[i]==')' ){
    char popped=pop();
    if(popped==-1||matching(popped,exp[i])==0){
        printf("invalid expression\n");
        break;
        return 0;
    }}}
    if(top==-1)
    printf("balanced");
    else
    printf("not balanced");
    return 0;
    }
