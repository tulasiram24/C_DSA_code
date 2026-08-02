#include<iostream>
using namespace std;
struct node {
int data;
node*next;
};
node*head=NULL;
node*create(int val){
node *newnode=new node;
newnode->data=val;
newnode->next=NULL;
return newnode;
}
void insert(int val){
    node*newnode=new node;
    newnode->data=val;
    node*temp=head;
    if (temp==NULL){
        head=newnode;
        return;
    }
    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->next=newnode;
    return ;
}
void display(){
    node*temp=head;
    if(temp==NULL){
        cout<<"The list is empty"<<endl;
        return;
    }
    while (temp!=NULL)
    {
    cout<<temp->data ;
    cout<<" ";
    temp=temp->next;
    }
    cout<<endl;
    return;
}
void Delete(){
    node*temp=head;
    if(temp==head){
     cout<<"no list to delete"<<endl;
    return; 
}
while(temp->next!=NULL){
 temp=temp->next;
}
delete(temp);
} 
int main(){
    int choice=1;
    int num;
    while(choice==1){
        cout<<"Menu"<<endl<<"1.insert"<<endl<<"2.delete"<<endl<<"3.display"<<endl<<"4.return"<<endl;
        cout<<"enter choice :"<<endl;
        cin>>num;
        switch(num){
            case 1:
            cout<<"enter value :"<<endl;
            int val;
            cin>>val;
            insert(val);
            break;
            case 2:
            Delete();
            break;
            case 3:
            display();
            break;
            case 4:
            choice=0;
            break;
        }
    }
    return 0;
}