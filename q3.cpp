#include<iostream>
using namespace std;
int main()
{   
    long long num;
    cout<<"enter  10 digit number:";
    cin>>num;
    int arr[10];

for(int i=9;i>=0;i--){
    arr[i] = num % 10;
    num/=10;
}
cout<<"reverse of an number:";
for(int i=9;i>=0;i--){
    cout<<arr[i];

}
cout<<endl;
return 0;
   
}