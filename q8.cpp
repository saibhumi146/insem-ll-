#include<iostream>
using namespace std;
int main()
{
    int marks[5];
    int sum=0;
    float average,percentage;
 
    cout<<"enter the marks for each subject(out of 100):"<<endl;

    for(int i=0;i<5;i++)
    {    
         cin>>marks[i];
        sum+=marks[i];
    }
    average=sum/5.0;
    percentage=(sum/500.0)*100;
    cout<<"\n total marks="<<sum;
    cout<<"\n average marks="<<average;
    cout<<"\n percentage ="<<percentage<<"%"<<endl;
return 0;

}