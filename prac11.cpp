#include<iostream>
using namespace std;
class Complex{
int a;
int b;
public:
Complex(int x,int y){
    a=x;
    b=y;
}
Complex(int x){
    a=x;
    b=0;
}
Complex(){
    a=0;
    b=0;
}
void print(){
  cout<<"The value of complex number is "<<a<<" + "<<b<<"i"<<endl;  
}
};
int main(){
    Complex c1(4,5);
    Complex c2(8);
    Complex c3;
    c1.print();
    c2.print();
    c3.print();
    return 0;
}