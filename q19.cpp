#include<iostream>
using namespace std;
int main()
{
    int arr[100],size,newelement;
    cout<<"enter number of elements:";
    cin>>size;
    cout<<"enter elements:";
    for(int i=0;i<size;i++)
    {
        cin>>arr[i];
    }
    cout<<"enter element to insert at the end:";
    cin>>newelement;
    arr[size++]=newelement;
    cout<<"array after insertion :";
    for(int i=0;i<size;i++){
        cout<<arr[i];
    }

    cout<<endl;
    return 0;
}