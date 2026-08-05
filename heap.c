#include<stdio.h>
#include<stdlib.h>
#define max 100
int heap[max];
int size=0;
void swap(int*a,int *b){
    int temp=*a;
    *a=*b;
    *b=temp;
}
void insert(int val){
    heap[size]=val;
    int i=size;
    size++;
    while(i>0){
        int parentpos=(i-1)/2;
        if(heap[parentpos]<heap[i]){
            swap(&heap[parentpos],&heap[i]);
            i=parentpos;
        }else{
            break;
        }
    }
}
void heapify(int i){
    int largest=i;
    int left=2*i-1;
    int right=2*i+1;
    if(left<size&&heap[left]>heap[largest]){
        largest=left;
    }
    if(right<size&&heap[right]>heap[largest]){
        largest=right;
    }
    if(largest!=i){
        swap(&heap[i],&heap[largest]);
        heapify(largest);
    }
}
void deleteroot(){
    if(size==0){
        printf("empty heap\n");
        return;
    }
    printf("deleted element :%d",heap[0]);
    heap[0]=heap[size-1];
    size--;
    if (size>0)  {
        heapify(0);
    }
    
}
void display(){
    for(int i=0;i<size;i++){
        printf("%d ",heap[i]);
    }
    printf("\n");
}

int main(){
    int choice,val;
    while(1){
        printf("1.insert\n2.delete\n3.display\n4.exit\n");
        printf("enter your choice :");
        scanf("%d",&choice);
        switch(choice){
            case 1:
                printf("enter the value to be inserted :");
                scanf("%d",&val);
                insert(val);
                break;
            case 2:
                deleteroot();
                break;
            case 3:
                display();
                break;
            case 4:
                exit(0);
            default:
                printf("invalid choice\n");
        }
    }
    return 0;
}