#include<iostream>
using namespace std;
int main()
{
  int arr[10];
  cout<<"enter the elements in an array:";
  for(int i=0;i<10;i++)
  {cin>>arr[i];}
  for(int i=0;i<10;i++){
    if(arr[i]%2==0)
    {
        arr[i]+=2;
    }
    else{
       arr[i]-=1;
    }
}  
    cout<<"updated array: ";
    for(int i=0;i<10;i++){
      cout<<arr[i]<<" ";
    }
    
    

  return 0;
}