#include<iostream>
using namespace std;
class matrix{
public:
int row;
int col;
  int  mat[10][10];
  void display(){
    for (int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            cout<<mat[i][j]<<" ";
        }
        cout<<endl;
    }
  }
};
int main(){
    
    matrix m1,m2,m3;
    while(1){
    cout<<"r1 :";
    cin>>m1.row;
    cout<<"c1 :";
    cin>>m1.col;
    cout<<"r2 :";
    cin>>m2.row;
    cout<<"c2 :";
    cin>>m2.col;
    if(m1.col==m2.row){
        break;
    }
cout<<"enter again"<<endl;
    }
    cout<<"enter elements of m1 :";
    for(int i=0;i<m1.row;i++){
        for(int j=0;j<m1.col;j++){
            cin>>m1.mat[i][j];
        }
    }
     cout<<"enter elements of m2 :";
    for(int i=0;i<m2.row;i++){
        for(int j=0;j<m2.col;j++){
            cin>>m2.mat[i][j];
        }
    }
    m3.col=m2.col;
    m3.row=m1.row;
    for(int i=0;i<m3.row;i++){
        for(int j=0;j<m3.col;){
            m3.mat[i][j]=0;
            for(int k=0;k<m1.col;k++){
                m3.mat[i][j]+=m1.mat[i][k]*m2.mat[k][j];
            }
        }
    }
m1.display();
m2.display();
m3.display();
}