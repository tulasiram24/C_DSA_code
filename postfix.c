#include<stdio.h>
#include<ctype.h>
#include<string.h>
int stack[20];
int top=-1;
void push(int val){
    top=top+1;
    stack[top]=val;
    return;
}
int pop(){
 return stack[top--];   
}
int main(){
    int op1;
    int op2;
    int result=0;
    char exp[20];
    printf("enter expression");
    scanf("%s",exp);
    for(int i=0;i<strlen(exp);i++){
        if(isdigit(exp[i]))
        push(exp[i]-'0');
         else if(exp[i]=='+'){
        op1=pop();
        op2=pop();
        result=op2+op1;
        push(result);
        }else if(exp[i]=='-'){
        op1=pop();
        op2=pop();
        result=op2-op1;
        push(result);
        }else if(exp[i]=='*'){
        op1=pop();
        op2=pop();
        result=op2*op1;
        push(result);
        } else if(exp[i]=='/'){
        op1=pop();
        op2=pop();
        result=op2/op1;
        push(result);
        }else
        {
        printf("invalid expression");
        break;}
        }
    printf("result= %d",pop());
    return 0;
}
