#include<iostream>
using namespace std;

void findmaxmin(int arr[],int n,int &minval,int &maxval){
    minval=arr[0];
    maxval=arr[0];

    for(int i=1;i<n;i++){
        if(arr[i]>minval)
        minval=arr[i];
        if(arr[i]<maxval)
        maxval=arr[i];
    }
}
int main()
{
    int n;
    cout<<"enter the number of elements :";
    cin>>n;
    int arr[n];
    cout<<"enter"<<n<<"elements :";
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];}
        int minval,maxval;
        findmaxmin(arr,n,maxval,minval);
        cout<<"smallest element="<<minval<<endl;
        cout<<"largest element="<<maxval<<endl;
        return 0;
      

}