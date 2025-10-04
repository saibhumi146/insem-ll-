#include<iostream>
using namespace std;
int main()
{
    int arr[10];
    cout<<"enter the elements in an array:";
    for(int i=0;i<10;i++){
    cin>>arr[i];}
    int minval=arr[0];
    int maxval=arr[0];
    for(int i=0;i<10;i++)
    {
        if(arr[i]<minval)
        minval=arr[i];
        if(arr[i]>maxval)
        maxval=arr[i];
    }
    cout<<"minimuvalue of an array = "<<minval<<endl;
    cout<<"maximum value of an array = "<<maxval<<endl;
    return 0;


    
    

}
