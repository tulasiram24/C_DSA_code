#include<stdio.h>
#include<stdlib.h>
#define MAX 100
struct PriorityQueue{
    int data;
    int priority;
};
struct PriorityQueue pq[MAX];
int front=-1;
int rear=-1;
void enqueue(int val,int priority){
    if(rear==MAX-1){
        printf("Queue is full\n");
        return;
    }
    rear++;
    pq[rear].data=val;
    pq[rear].priority=priority;
    return;
}
void dequeue(){
    if(front==rear){
        printf("Queue is empty\n");
        return;
    }
    int temp=pq[front].priority;
    for()
}
