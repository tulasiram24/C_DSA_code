#include<iostream>
using namespace std;
struct node{
    int data;
    struct node*next;
};
struct node*head=NULL;
struct node* insert(int val){
    struct node*temp;
    struct node *newnode = new struct node;
    newnode->data=val;
    newnode->next=NULL;
    temp=head;
    if(head==NULL){
        head=newnode;
    }else{
        while(temp->next!=NULL){
            temp=temp->next;
        }
        temp->next=newnode;
    }
    return head;
}
void delLast(){
    struct node*temp;
    temp=head;
    if(head==NULL){
        cout<<"list is empty"<<endl;
    }else if(head->next==NULL){
        free(head);
        head=NULL;
    }else{ 
        while(temp->next->next!=NULL){
            temp=temp->next;
        }
        free(temp->next);
        temp->next=NULL;
    }
}
void display(){
    struct node*temp;
    temp=head;
    if(head==NULL){
        cout<<"list is empty"<<endl;
    }else{
        while(temp!=NULL){
            cout<<temp->data<<" ";
            temp=temp->next;
        }
        cout<<endl;
    }
}
int main(){
    int choice=-1;
    int value;
    while(choice!=4){
        cout<<"\n1.insert at end\n2.display\n3.delete last node\n4.exit";
        cout<<"\nEnter choice :";
        cin>>choice;
        switch(choice){
            case 1:
                cout<<"Enter value :";
                cin>>value;
                insert(value);
                break;
            case 2:
                display();
                break;
            case 3:
                delLast();
                break;
            case 4:
                cout<<"exiting"<<endl;
                break;
            default:
                cout<<"invalid choice"<<endl;
        }
    }
}