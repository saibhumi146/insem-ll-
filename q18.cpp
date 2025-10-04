#include<iostream>
using namespace std;

void evenfirst(int arr[],int n)
{
    int left=0,right=n-1;
    while(left<right)
    {
        if(arr[left]%2==0){
            left++;
        }
        else if(arr[right]%2==1){
            right--;
        }
        else{
            int temp=arr[left];
            arr[left]=arr[right];
            arr[right]=temp;
            left++;
            right--;
        }
    }
}
int main()
{
    int arr[]={3,2,1,5,6,5,4,10,9};
    int n=sizeof(arr)/sizeof(arr[0]);
    evenfirst(arr,n);
    cout<<"rearranged array:";
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";

    }
    cout<<endl;
    return 0;
}







