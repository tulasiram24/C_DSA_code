#include<iostream>
using namespace std;

class Complex{
    int a;
    int b;
    public:
    Complex(void);
    void print(void){
        cout<<"The value of complex number is "<<a<<" + "<<b<<"i"<<endl;
    }
};
Complex::Complex(void){
    a=10;
    b=20;
}
int main(){
    Complex c1,c2,c3;
    c1.print();
    c2.print();
    c3.print();
}