#include<stdio.h>
#define MAX 10
int stack[MAX];
int top=-1;
void push(int val){
    if(top==MAX-1){
        printf("stack overflow");
        return;
    }
    top++;
    stack[top]=val;
    return;
}
void pop(){
    if(top==-1){
        printf("stack underflow");
        return;
    }
    printf("%d popped",stack[top]);
    top--;
    return;
}
void display(){
    if(top==-1){
        printf("stack is empty");
        return;
    }
    for(int i=top;i>=0;i--){
        printf("%d ",stack[i]);
    }return;
}
int main(){
    int choice=-1;
    int value;
    while(choice!=4){
        printf("\n1.push\n2.pop\n3.display\n4.exit");
        printf("\nEnter choice :");
        scanf("%d",&choice);
        switch(choice){
            case 1:
            printf("Enter value :");
            scanf("%d",&value);
            push(value);
            break;
            case 2:
            pop();
            break;
            case 3:
            display();
            break;
            case 4:
            return 0;
            break;
            default:
            printf("invalid choice");
        }
    }
    return 0;

}
