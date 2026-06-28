#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node*next; 
};
struct node*head=NULL;
struct node* create(int val){
    struct node*newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=val;
    newnode->next=NULL;
    return newnode;
}
void insert(int pos,int val){
    struct node*temp;
    temp=head;
    
    if(temp==NULL){
        head=create(val);
        head->next=head;
        return;
    }
    if (pos==1){
        struct node *new;
        new=create(val);
         
        while(temp->next!=head){
            temp=temp->next;
        }
        temp->next=new;
        new->next=head;
        head=new;
        return;
    }
    for(int i=1;i<pos-1;i++){
        temp=temp->next;
    }
    struct node *new=create(val);
    new->next=temp->next;
    temp->next=new;
    return;

}
void freeList(){
    struct node*temp=head;
    do{
        struct node*next=temp->next;
        free(temp);
        temp=next;
    }while (temp!=head);
    head=NULL;
}
void deletenode(int pos){
    struct node *temp=head;
    if (temp==NULL){
        printf("\nlist is empty");
        return;
    }
    if (pos==1){
        while(temp->next!=head){
            temp=temp->next;
        }temp->next=head->next;
        temp=head;
        head=head->next;
        printf("%d deleted",temp->data);
        free(temp);
        return;
    }
    
    for(int i=1;i<pos-1;i++){
        temp=temp->next;
    }
    struct node*new=temp->next;
    printf("%d deleted",new->data);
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
    do{
        printf("%d ",temp->data);
        temp=temp->next;
    }while(temp!=head);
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