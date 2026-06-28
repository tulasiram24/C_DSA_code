#include<iostream>
using namespace std;
class Complex;
class calculator{
public:
int sumRealcomplex(Complex,Complex);
int sumCompcomplex(Complex,Complex);
}calc;
class Complex{
int a;
int b;
public:
void setdata(int a1,int b1){
a=a1;
b=b1;
}
//friend class calculator;
friend int calculator ::sumCompcomplex(Complex,Complex);
friend int calculator ::sumRealcomplex(Complex,Complex);
} c1,c2;
int calculator ::sumRealcomplex(Complex o1,Complex o2){
    return (o1.a+o2.a);
}
int calculator::sumCompcomplex(Complex o1,Complex o2){
    return (o1.b+o2.b);
}
int main(){
c1.setdata(3,4);
c2.setdata(-1,-2);
cout<<"The real sum is "<<calc.sumCompcomplex(c1,c2)<<endl;
cout<<"The complex sum is "<<calc.sumCompcomplex(c1,c2)<<endl;
}