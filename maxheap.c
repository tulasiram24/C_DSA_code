#include<stdio.h>
#define max 100
int heap[max];
int size=0;
void swap(int *a,int *b){
    int temp=*a;
    *a=*b;
    *b=temp;
}
void insert(int val){
    heap[size]=val;
    int i=size;
    size++;
    while(i>0){
        int parent=(i-1)/2;
        if(heap[i]>heap[parent]){
            swap(&heap[i],&heap[parent]);
            i=parent;
        }else{
            break;
        }

    }
}
void heapify(int i){
int largest=i;
int left=2*i+1;
int right=2*i+2;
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
    printf("empty\n");
    return;
}
printf("deleted :%d",heap[0]);
heap[0]=heap[size--];
if(size>1){
    heapify(0);
}
}
void buildheap(){
    for(int i=size/2-1;i>=0;i--){
        heapify(i);
    }
}
void heapsort(){
    int i=size;
    for(int j=size-1;j>0;j--){
        swap(&heap[0],&heap[j]);
        size--;
        heapify(0);
    }
    size=i;
}
int main(){
    int a[7]={4,6,3,11,5,9,8};
    for (int i=0;i<7;i++){
        heap[i]=a[i];
        size++;
    }
    printf("size:%d\n",size);
    buildheap();
    for(int j=0;j<size;j++){
        printf("%d ",heap[j]);
    }
    printf("\n");
    heapsort();
    for(int j=0;j<size;j++){
        printf("%d ",heap[j]);
    }
    buildheap();
    printf("\n");
    for(int j=0;j<size;j++){
        printf("%d ",heap[j]);
    }
    return 0;
}