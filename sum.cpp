#include<iostream>
using namespace std;
int sum(int a,int b){
    return a+b;
}
void evenodd(int a){
    if(a%2==0)
    cout<<"it is a even number"<<endl;
    else
    cout<<"it is odd number"<<endl;
    return;
}
void largest(int a,int b,int c){
    if (a>b&&a>c)
    cout<<a<<" is the largest number"<<endl;
    else if(b>a&&b>c)
    cout<<b<<" is the largest number"<<endl;
    else
    cout<<c<<" is the largest number"<<endl;
    return ;
}
void check(int a){
    if(a>0)
    cout<<a<<" is a positive number"<<endl;
    else if (a<0)
    cout<<a<<" is a negative number"<<endl;
    else
    cout<<"the num is void"<<endl;
    return;
}
void leapyear(int a){
    if(a%4==0){
        if(a%100==0&&a%400!=0)
        cout<<a<<" is not a leap year"<<endl;
        else
        cout<<a<<" is a leap year"<<endl;
    }else
    cout<<a<<" is not a leap year"<<endl;
    return;
}
int main(){
    // leapyear(1000);
    // leapyear(1900);
    // leapyear(2024);
int num1,num2;
int choice;
while(choice!=0){
cout<<"enter number 1 :";
cin>>num1;
cout<<"enter number 2 :";
cin>>num2;
cout<<"choose operation\n1.num1+num2\n2.num1-num2\n3.num1*num2\n4.num1/num2\n5.exit"<<endl;
cout<<"enter choice :";
cin>>choice;
switch(choice){
    case 1:
    cout<<num1+num2<<endl;
    break;
    case 2:
    cout<<num1-num2<<endl;
    break;
    case 3:
    cout<<num1*num2<<endl;
    break;
    case 4:
    cout<<num1/num2<<endl;
    break;
    case 5:
    choice=0;
    break;
    default :
    cout<<"invalid choice"<<endl;
}
}
    return 0;
}