#include<iostream>
using namespace std;
int main()
{
    int arr[10],sum;
    sum = 0;
    cout<<"enter the elements in an array:";
    for(int i=0;i<10;i++){
        cin>>arr[i];
        sum+=arr[i];
    }
    
    cout<<"the sum of an elements in array:"<<sum<<endl;
    return 0;
}