#include<iostream>
using namespace std;

class employee{
//private:
int id;
static int count;

public :
void setdata(void){
    cout<<"Enter the id of the employee "<<endl;
    cin>>id;
    count++;
}
void printdata(void){
    cout<<"The id of employee(#"<<count<<") is "<<id<<endl;
}
static void printcount(void){
    cout<<"The current value of vairable count is "<<count<<endl;
}
};
int employee :: count; //default value is 0
int main(){
employee harry,rohan,ravi;
harry.setdata();
harry.printdata();
employee::printcount();
harry.printcount();
rohan.setdata();
rohan.printdata();
employee ::printcount();
ravi.printcount();
ravi.setdata();
ravi.printdata();
employee ::printcount();
ravi.printcount();
return 0;
}