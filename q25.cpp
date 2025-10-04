#include<iostream>
using namespace std;
int main()
{
    int arr[100],size;
    cout<<"enter size of array:";
    cin>>size;
    cout<<"enter elements:";
    for(int i=0;i<size;i++)
    {
        cin>>arr[i];
    }
    if(size>1){
        int last=arr[size-1];
        for(int i=size-1;i>0;i--)
        arr[i]=arr[i-1];
        arr[0]=last;
    }
    cout<<"array after ylic rotation:";
    for(int i=0;i<size;i++)
    {cout<<arr[i]<<" ";}
    cout<<endl;
    return 0;
}