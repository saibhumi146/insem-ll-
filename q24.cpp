#include<iostream>
using namespace std;
int main(){
    int arr[100],size;
    cout<<"enter the size of an array:";
    cin>>size;
     
    cout<<"enter the elements in an array:";
    for(int i=0;i<size;i++){
        cin>>arr[i];
    }
    cout<<"duplicate elements:";
    bool found=false;

    for(int i=0;i<size;i++){
        for(int j=i+1;j<size;j++)
        {
           if(arr[i]==arr[j]){
            cout<<arr[i]<<" ";
            found=true;
            break;
           }
        }
    }
if(!found)
cout<<"none";

cout<<endl;
return 0;
}