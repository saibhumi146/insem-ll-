#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"enter the number of people:";
    cin>>n;
    int arr[n];
    double sum = 0;
    double average;
    cout<<"enetr the ages in an array:";
    for(int i=0;i<n;i++)
    { cin>>arr[i];
      sum+=arr[i];
      
    }
    average=sum/n;
    cout<<"the average age of people is :"<< average <<endl;

    return 0;}
    

     




    