#include<iostream>
using namespace std;
class Y;
class X{
    int val1;
    friend void exchange(X&,Y&);
    public:
    void setdata(int num){
        val1=num;
    }
    void print(){
        cout<<"The val of val1 is "<<val1<<endl;
    }
};
class Y{
    int val2;
    friend void exchange(X&,Y&);
    public:
    void setdata(int num){
        val2=num;
    }
    void print(){
        cout<<"The val of val2 is "<<val2<<endl;
    }
};
void exchange(X&a,Y&b){
int temp=a.val1;
a.val1=b.val2;
b.val2=temp;

}
int main(){
    X first;
    Y second;
    first.setdata(33);
    second.setdata(55);
    first.print();
    second.print();
    exchange(first,second);
    first.print();
    second.print();
}