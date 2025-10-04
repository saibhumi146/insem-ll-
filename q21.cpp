#include<iostream>
using namespace std;
int main(){
    int arr[100],newelement, size ,pos;

    cout<<"enter number of elements:";
    cin>>size;
    cout<<"enter elements:";
    for(int i=0;i<size;i++)
    {
        cin>>arr[i];
    }
cout<<"enter the position to insert: "<<size<<"  ";
cin>>pos;
cout<<"enter element to insert :";
cin>>newelement;

for(int i=size-1;i>=pos;i--)
{
    arr[i+1]=arr[i];
}
arr[pos]=newelement;
size++;

cout<<"array after insertion:";
for(int i=0;i<size;i++)
cout<<arr[i]<<" ";
cout<<endl;
return 0;

}