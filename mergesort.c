#include<stdio.h>
void merge(int a[],int low,int mid,int high){
int i=low;
int j=mid+1;
int k=low;
int temp[high+1];
while(i<=mid&&j<=high){
    if(a[i]<a[j]){
        temp[k]=a[i];
        k++;
        i++;
    }else{
        temp[k]=a[j];
        k++;
        j++;
    }
}
    while(i<=mid){
        temp[k]=a[i];
        k++;
        i++;
    }
    while(j<=high){
        temp[k]=a[j];
        k++;
        j++;
    }
    for(int n=low;n<=high;n++){
        a[n]=temp[n];
    }

}
void mergesort(int a[],int low,int high){
    if(low<high){
        int mid=(low+high)/2;
        mergesort(a,low,mid);
        mergesort(a,mid+1,high);
        merge(a,low,mid,high);
    }
}
int main(){
    int arr[]={5,8,12,6,9,11,7};
    int arr_size=sizeof(arr)/sizeof(arr[0]);
     printf("before :");
    for(int i=0;i<arr_size;i++){
         printf("%d ",arr[i]);
    }
    mergesort(arr,0,arr_size-1);
    printf("\n after :");
     for(int i=0;i<arr_size;i++){
         printf("%d ",arr[i]);
    }
    return 0;
}