#include<stdio.h>
#define MAX 5
int queue[MAX];
int front=-1;
int rear=-1;
void enqueue(){
    if((rear+1)%MAX==front){
        printf("overflow");
        return;
    }
    if(front==-1){
        front=0;
        rear=0;
        printf("enter value :");
        scanf("%d",&queue[0]);
        return;
    }
    rear=(rear+1)%MAX;
    printf("enter value :");
    scanf("%d",&queue[rear]);
    return;
}
void dequeue(){
    if(front==-1){
        printf("underflow");
        return;
    }
    printf("%d deleted",queue[front]);
    if(front==rear)
    front=rear=-1;
    else
    front=(front+1)%MAX;
    return;
}
void display(){
    if(front==-1){
        printf("empty queue");
        return;
    }
    int i=front;
    while(i!=rear){
        printf("%d ",queue[i]);
        i=(i+1)%MAX;
    }
    printf("%d",queue[rear]);
    return;
}
int main(){
    int choice;
    while(1){
        printf("\n1.enqueue\n2.dequeue\n3.display\n4.exit\nenter your choice :");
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