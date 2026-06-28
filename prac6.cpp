#include <iostream>
using namespace std;
class Complex{
    int a;
    int b;

public:
friend Complex sumcomplex(Complex a1,Complex b1);
    void setdata(int a1, int b1){
        a = a1;
        b = b1;
    }
    void print(){
        cout << "The value of complex number is " << a << " + " << b << "i" << endl;
    }
} c1,c2,c3;
Complex sumcomplex(Complex o1, Complex o2){
    Complex o3;
    o3.a=o1.a+o2.a;
    o3.b=o1.b+o2.b;
    return o3;
}
int main(){
    c1.setdata(2,5);
    c2.setdata(3,7);
    c1.print();
    c2.print();
    c3=sumcomplex(c1,c2);
    c3.print();
}