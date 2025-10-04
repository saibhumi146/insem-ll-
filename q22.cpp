#include<iostream>
using namespace std;
int main()
{
    int arr[100],size,element,i;
    cout<<"enter the number of elements:";
    cin>>size;
    cout<<"enter elements:";
    for(int i=0;i<size;i++)
    {
        cin>>arr[i];
    }

    cout<<"enter the element to delete:";
    cin>>element;
    

    for(int i=0;i<size;i++){
        if(arr[i]==element){
            arr[i]=arr[size-1];
            size--;
            break;
        }
    }

    if(i==size){
        cout<<"element not found!"<<endl;
    }
    else{
        cout<<"array after deletion:";
        for(int i=0;i<size;i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
return 0;
}
