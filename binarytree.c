#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node* left;
    struct node* right;
};
struct node*root=NULL;
struct node*create(int val){
    struct node*newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=val;
    newnode->left=NULL;
    newnode->right=NULL;
    return newnode;
}
struct node* insert(struct node* root, int val){
if(root==NULL){
    root=create(val);
    return root;
}
    if(val<root->data)
        root->left=insert(root->left,val);
    else
        root->right=insert(root->right,val);
    return root;
}
int leafnodecount(struct node*root){
if(root==NULL)
    return 0;
if(root->left==NULL && root->right==NULL)
    return 1;

    return leafnodecount(root->left)+leafnodecount(root->right);
}
void inorder(struct node*root){
    if(root==NULL)
        return;
    inorder(root->left);
    printf("%d ",root->data);
    inorder(root->right);
}
void levelorder(struct node*root){
    if(root->left==NULL && root->right==NULL){
        printf("%d ",root->data);
       
    }
    if(root->left!=NULL && root->right==NULL){
        printf("%d ",root->data);
      
    }
    if(root->left==NULL && root->right!=NULL){
        printf("%d ",root->data);
        
    }
    if(root->left!=NULL && root->right!=NULL){
        printf("%d ",root->data);
        
    }
    levelorder(root->left);
    levelorder(root->right);
    return;
}
int main(){
    root=insert(root,10);
    root=insert(root,5);
    root=insert(root,15);
    root=insert(root,3);
    root=insert(root,7);
    root=insert(root,12);
    root=insert(root,18);
    printf("inorder traversal:");
    inorder(root);
    printf("\nnumber of leaf nodes:%d",leafnodecount(root));
    printf("\nlevel order traversal:");
    levelorder(root);
    return 0;
}

