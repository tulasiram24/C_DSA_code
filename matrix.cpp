#include<iostream>
using namespace std;
class matrix{
    public :
   int mat[10][10];
   int row,col;
   void display();
   void rowsum();
   void colsum();
};
void matrix ::rowsum(){
    int val=0;
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            val=val+mat[i][j];
        }
        cout<<"the sum of elements in row "<<i+1<<" is "<<val<<endl;
        val=0;
    }
    cout<<endl;
}
void matrix ::colsum(){
    int val=0;
    for (int i = 0; i < col; i++)
    {
        for (int j = 0; j < row; j++)
        {
            val=val+mat[j][i];
        }
                cout<<"the sum of elements in col "<<i+1<<" is "<<val<<endl;
                val=0;

    }
    cout<<endl;
}
void matrix:: display(){
for(int i=0;i<row;i++){
    for(int j=0;j<col;j++){
        cout<<mat[i][j]<<" ";
    }
    cout<<endl;
}
cout<<endl;
}

int main(){
    matrix m1,m2,m3;
    bool l=true;
  while(l)  {
    cout<<"row m1 :";
    cin>>m1.row;
    cout<<"col m1 :";
    cin>>m1.col;
    cout<<"row m2 :";
    cin>>m2.row;
    cout<<"col m2 :";
    cin>>m2.col;
    if(m1.col!=m2.row){
        cout<<"multiplication is not possible"<<endl;
        cout<<"enter again"<<endl;
        l= true;
    }
    else
    l= false;
}
m3.row=m1.row;
m3.col=m2.col;
cout<<"enter elements  of first matrix :";
for(int i=0;i<m1.row;i++){
    for(int j=0;j<m1.col;j++){
        cin>>m1.mat[i][j];
    }
}
cout<<"enter the elements of second matrix :";
for(int i=0;i<m2.row;i++){
    for(int j=0;j<m2.col;j++){
        cin>>m2.mat[i][j];
    }
}
for(int i=0;i<m1.row;i++){
    for(int j=0;j<m2.col;j++){
        m3.mat[i][j]=0;
        for(int k=0;k<m1.col;k++){

            m3.mat[i][j]+=m1.mat[i][k]*m2.mat[k][j];
        }
    }
    
}
m1.display();
m2.display();
m3.display();
    return 0;
}