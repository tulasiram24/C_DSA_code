#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    int priority;
    struct node* next;
};
struct node* head=NULL;
struct node* create(int val,int prio){
    struct node* newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=val;
    newnode->priority=prio;
    newnode->next=NULL;
    return newnode;
}
void insert(int val,int prio){
    struct node* newnode=create(val,prio);
    if(head==NULL || head->priority<prio){
        newnode->next=head;
        head=newnode;
        return;
    }
    struct node* temp=head;
    if(temp->next==NULL){
        temp->next=newnode;
        return;
    }
    while(temp->next!=NULL&&temp->next->priority>prio){
        temp=temp->next;
    }
    newnode->next=temp->next;
    temp->next=newnode;
    return;
}
