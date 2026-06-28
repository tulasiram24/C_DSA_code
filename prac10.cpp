#include<iostream>
using namespace std;

class Complex{
int a;
int b;
friend void distance(Complex,Complex);
public:
Complex(int,int);
void print(){
    cout<<"The value of complex number is "<<a<<" + "<<b<<"i"<<endl;
}
};
void distance(Complex o1,Complex o2){
int res;
res=((o1.a-o2.a)*(o1.a-o2.a)+(o1.b-o2.b)*(o1.b-o2.b));
cout<<"The distance between two points is sq root of "<< res<<endl;
}
Complex::Complex(int x,int y){
a=x;
b=y;
}
int main(){
    //implicit call
    Complex a(5,7);
    //explicit call
    Complex b=Complex(4,5);
    a.print();
    b.print();
    distance(a,b);
    
}