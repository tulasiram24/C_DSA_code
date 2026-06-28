#include<iostream>
using namespace std;

class simple{
    int a;
    int b;
    int c;
    public:
    simple(int x=4,int y=6,int z=9){
        a=x;
        b=y;
        c=z;

    }
    void print(){
        cout<<"the value are "<<a<<" "<<b<<" "<<c<<endl;
    }
};
int main(){
    simple n1;
    simple n2(-2);
    simple n3(00,0,-4);
    n1.print();
    n2.print();
    n3.print();

}