#include <iostream>
using namespace std;

class Complex{
private:
    int a;
    int b;

public:
    void setdata(int v1, int v2){
        a=v1;
        b=v2;
    }
    void add_different(Complex o1,Complex o2){
        a=o1.a+o2.a;
        b=o1.b+o2.b;
    }
    void print(void);
};
void Complex::print(void){
    cout<<"The complex number is "<<a<<"+ "<<b<<"i"<<endl;
}
int main(){
Complex c1,c2,c3;
c1.setdata(4,5);
c2.setdata(1,3);
c3.add_different(c1,c2);
c1.print();
c2.print();
c3.print();
}