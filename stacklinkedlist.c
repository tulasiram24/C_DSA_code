#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node*next;
};
struct node *head=NULL;
struct node*top=NULL;
void push(int val){
struct node *newnode=(struct node*)malloc(sizeof(struct node));
newnode->data=val;
newnode->next=NULL;
if(top==NULL){
    top=newnode;
    head=newnode;
    return;
}top->next=newnode;
top=newnode;
return;
}
void pop(){
    if(top==NULL){
        printf("stack underflow");
        return;
    }
    if(top==head){
        printf("%d popped",top->data);
        free(top);
        top=NULL;
        head=NULL;
        return;
    }
    struct node*temp=head;
    while(temp->next!=top){
        temp=temp->next;
}
    printf("%d popped",top->data);
    free(top);
    top=temp;
    top->next=NULL;
    return;
}
void display(){
    struct node*temp=head;
    if(temp==NULL){
        printf("stack is empty");
        return;
    }
    while(temp!=NULL){
        printf("%d ",temp->data);
        temp=temp->next;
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