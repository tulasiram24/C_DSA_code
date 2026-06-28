#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node*next;
    struct node*prev;
};
struct node*head=NULL;
struct node* create(int val){
    struct node*newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=val;
    newnode->next=NULL;
    newnode->prev=NULL;
    return newnode;
}
void insert(int pos,int val){
    struct node*temp;
    temp=head;
    
    if(temp==NULL){
        head=create(val);
        return;
    }
    if (pos==1){
        temp=create(val);
        temp->next=head;
        head->prev=temp;
        head=temp;
        return;
    }
    for(int i=1;i<pos-1;i++){
        temp=temp->next;
        if(temp==NULL){
        printf("invalid position");
        return;}
    }
    if(temp->next==NULL){
        struct node *new=create(val);
        temp->next=new;
        new->prev=temp;
        return;
    }
    struct node *new=create(val);
    temp->next->prev=new;
    new->next=temp->next;
    temp->next=new;
    new->prev=temp;
    return;

}
void freeList(){
    struct node*temp=head;
    while(temp!=NULL){
        struct node*next=temp->next;
        free(temp);
        temp=next;
    }
    head=NULL;
}
void deletenode(int pos){
    struct node *temp=head;
    if (temp==NULL){
        printf("\nlist is empty");
        return;
    }
    if (pos==1){
        if(head->next==NULL){
        printf("%d deleted",temp->data);
        free(temp);
        return;}
        head=head->next;
        head->prev=NULL;
        temp->next=NULL;
        printf("%d deleted",temp->data);
        free(temp);
        return;
    }
    
    for(int i=1;i<pos-1;i++){
        temp=temp->next;
        if(temp==NULL||temp->next==NULL){
            printf("invalid position");
            return;
        }
    }
    struct node*new=temp->next;
    printf("%d deleted",new->data);
if(new->next==NULL){
        temp->next=NULL;
        new->prev=NULL;
        free(new);
        return;

}   new->next->prev=temp;
    temp->next=new->next;
    free(new);
    return;
}
void display(){
    struct node*temp=head;
    if (temp==NULL){
        printf("Empty list");
        return;
    }
    while(temp!=NULL){
        printf("%d ",temp->data);
        temp=temp->next;
    }
    return;
}
int main(){
   int choice=-1;
   int value;
   while(choice!=4){
    printf("\n1.insert at a position\n2.display\n3.delete at position\n4.exit");
    printf("\nEnter choice :");
    scanf("%d",&choice);
    switch(choice){
    case 1:
    printf("Enter position :");
    int position;
    scanf("%d",&position);
    printf("Enter value :");
    scanf("%d",&value);
    insert(position,value);
    break;
    case 2:
    display();
    break;
    case 3:
    printf("Enter position :");
    int p;
    scanf("%d",&p);
    deletenode(p);
    break;
    case 4:
    freeList();
    return 4;
    break;
    default:
    printf("invalid choice");

   }}
    return 0;
}