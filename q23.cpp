#include<iostream>
using namespace std;
int main(){
     int arr[100],size,element,i,pos=-1;
     cout<<"enter nmber of elements:";
     cin>>size;

     cout<<"enter elements in an sorted order:";
     for(i=0;i<size;i++){
        cin>>arr[i];
     }
     cout<<"enter elements to delete:";
     cin>>element;

     for(i=0;i<size;i++)
     {
        if(arr[i]==element){
            pos=i;
            break;
        }
     }
     if(pos==-1){
        cout<<"element not found!"<<endl;
     }
     else{
        for(i=pos;i<size-1;i++){
            arr[i]=arr[i+1];
        }
        size--;
        cout<<"array after deletion:";
        for(i=0;i<size;i++)
        {cout<<arr[i]<<" ";}
        cout<<endl;
     }

return 0;
}
