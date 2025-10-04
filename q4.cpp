#include<iostream>
using namespace std;
int main()
{
    int num;
    cout<<"enter the terms:";
    cin>>num;
    int first=0,second =1;
    cout<<"fibonacci series:";
    for(int i=0;i<num;i++){
        cout<<first<<" ";
        int next = first+second;
        first=second;
        second=next;
    }
    
    cout<<endl;
    return 0;
}