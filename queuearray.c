#include<stdio.h>
#define max 20

int queue[max];
int front=-1;
int rear=-1;

void enqueue(){
    if(rear==max-1){
        printf("overflow");
        return;
    }
    int value;
    printf("enter value :");
    scanf("%d",&value);
    if(rear==-1)
    front=0;
    rear++;
    queue[rear]=value;
}
void dequeue(){
    if(front==-1||front>rear){
        printf("underflow");
        return;
    }
    printf("%d dequeued",queue[front]);
    front++;
    return;
}
void display(){
    if(front==-1||front>rear){
        printf("empty queue");
        return;
    }
    for(int i=front;i<=rear;i++){
        printf("%d ",queue[i]);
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