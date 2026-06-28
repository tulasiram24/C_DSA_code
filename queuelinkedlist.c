#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node* next;
};
struct node* front=NULL;
struct node* rear=NULL;
void enqueue(){
    struct node*newnode=(struct node*)malloc(sizeof(struct node));
    newnode->next=NULL;
    printf("enter value :");
    scanf("%d",&newnode->data);
    if(front==NULL){
    front=newnode;
    rear=newnode;
    return;
    }
    rear->next=newnode;
    rear=newnode;
    return;
}
void dequeue(){
    if(front==NULL){
        printf("empty queue");
        return;
    }
    struct node*temp=front;
    if(front->next==NULL){
        free(temp);
        front=NULL;
        rear=front;
        return;
    }
    front=front->next;
    free(temp);
    return;
}
void display(){
    if(front==NULL){
        printf("empty queue");
        return;
    }
    struct node*temp=front;
    while(temp!=NULL){
        printf("%d ",temp->data);
        temp=temp->next;
    }
    return;
}
int main(){
    int choice;
    while(1){
        printf("\n1.enqueue\n2.dequeue\n3.display\n4.exit\n");
        printf("enter your choice :");
        scanf("%d",&choice);
        switch(choice){
            case 1:enqueue();
            break;
            case 2:dequeue();
            break;
            case 3:display();
            break;
            case 4:return 0;
            default:printf("invalid choice");
        }
    }
}