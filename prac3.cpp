#include<iostream>
using namespace std;

class shop{
private:
int itemid[100];
int itemprice[100];
int count=1;

public:
void setprice(void);
void displayprice(void);

};

void shop ::displayprice(void){
    for(int i=1;i<count;i++){
        cout<<"The value of item "<<itemid[i]<<" is "<<itemprice[i]<<endl;
    }
}
void shop ::setprice(void){
    cout<<"Enter the id of the item"<<endl;
    cin>>itemid[count];
    cout<<"Enter the price of the item"<<endl;
    cin>>itemprice[count];
    count++;
}

int main(){
    shop kirana;
    kirana.setprice();
    kirana.setprice();
    kirana.setprice();
    kirana.displayprice();
    return 0;
}