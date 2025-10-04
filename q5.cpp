#include<iostream>
using namespace std;
int main()
{
    int bhumi[3][3]={0};
    cout<<"3x3 matrix initialised with zeros:"<<endl;
    for(int i=0;i<3;i++)
    { for(int j=0;j<3;j++){
         cout<<bhumi[i][j]<<" ";
    } 
    cout<<endl;
}
    
    return 0;
}