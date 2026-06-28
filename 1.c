#include<stdio.h>
int power(int base,int exp){
    int val=1;
    for(int i=0;i<exp;i++){
        val=val*base;
    }
    return val;
}
int gcd(int m,int n){
    int max;
    int val=m;
    if(n<m)
    val=n;
for (int i=1;i<=val;i++){
    if (m%i==0&&n%i==0)
    max=i;
}
return max;
}
int fact(int n){
    if(n==1||n==0)
    return 1;
    return n*fact(n-1);
}
void checkprime(int val){
    for(int i=2;i<=val/2;i++){
        if(val%i==0){
        printf("it is not a prime");
        return;
    }
    }return;
}
int reverse(int n){
    int val=n;
    int num=0;
    while(val!=0){
        num=10*num+val%10;
        val=val/10;
    }
    if(num==n)
    printf("it is a palindrome");
    return num;
}
void armstrong(int val){
    int i=1;
    int n=0;
    while(val/i!=0){
        n++;
        i=i*10;
    }
    int sum=0;
    int val1=val;
    while(val1!=0){
        sum=sum+power(val1%10,n);
        val1=val1/10;
    }
    if(sum==val)
    printf("it is an armstrong number");
    else
    printf("it is not an armstrong number");
    return;
}
void multiplicationtable(int num){
    for(int i=1;i<=10;i++){
        printf("%d x %d = %d\n",num,i,num*i);
    }
}
void pattern1(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            printf("*");
        }printf("\n");
    }
}
void pattern2(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            printf("%d",j);
        }printf("\n");
    }
}
void pattern3(int n){
    for(int i=1;i<=n;i++){
        for(int j=i;j<=n;j++){
            printf("*");
        }printf("\n");
    }
}
int main(){
    int number;
    printf("enter a number :");
    scanf("%d",&number);
    multiplicationtable(number);
    pattern1(number);
    pattern2(number);
    pattern3(number);
    return 0;
}