#include<iostream>
using namespace std;
int main()
{
    int sai[10]={1,2,2,3,3,5,5,5,5,2};
    for(int i=0;i<10;i++)
    {
        if(sai[i]==2)
        {sai[i]=0;}
    }
    cout<<"modified array:";
    for(int i=0;i<10;i++)
     
    {
        cout<<sai[i]<<" ";
    }
    cout<<endl;   
    
    return 0;
}
