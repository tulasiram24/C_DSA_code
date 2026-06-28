#include<iostream>
#include<string>
using namespace std;

class binary{

private :
string s;

public :
void read(void);
void check(void);
void display(void);
void change(void);

};

void binary ::read(void){
    cout<<"Enter a binary number"<<endl;
    cin>>s;
}
void binary ::check(void){
    for(int i=0;i<s.length();i++){
        if (s.at(i)!='0'&&s.at(i)!='1'){
            cout<<"Incorrect binary format"<<endl;
            exit(0);
        }
    }
}
void binary ::change(void){
    for(int i=0;i<s.length();i++){
        if(s.at(i)=='0'){
            s.at(i)='1';
        }else{
            s.at(i)='0';
        }
    }
}
void binary ::display(void){
    for(int i=0;i<s.length();i++){
        cout<<s.at(i);
    }
    cout<<endl;
}


int main(){
    binary bin;
    bin.read();
    bin.check();
    cout<<"Input"<<endl;
    bin.display();
    bin.change();
    cout<<"After change"<<endl;
    bin.display();

    return 0;
}