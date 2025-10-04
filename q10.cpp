#include<iostream>
using namespace std;
int main()
{
    int arr[10],num,found=-1;
    cout<<"enter the elements in an array:";
    for(int i=0;i<10;i++)
    {
        cin>>arr[i];
    }
    cout<<"enter the element to be searched:"<<endl;
    cin>>num;

    for(int i=0;i<10;i++)
    {
       if(arr[i]==num){
        found = i;
        break;}
    }
     if(found!=-1)
     {
        cout<<"number"<< num <<" found at position "<< (found) <<endl;
     }
     else
     {
        cout<< "return" << num << "with -1" <<endl;
     }   
     return 0;
}