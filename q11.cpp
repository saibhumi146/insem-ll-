#include<iostream>
#include<string>
using namespace std;
int main()
{

    int n;
    cout<<"enter number of names: ";
    cin>>n;

    string firstname[100],lastname[100];

    cout<<"enter the first name:\n";
    for(int i=0;i<n;i++)
    {
      cin>>firstname[i];
    }
    cout<<"enter the second name:\n";
    for(int i=0;i<n;i++)
    {
      cin>>lastname[i];
    }
    cout<<"\n full name :\n";
    for(int i=0;i<n;i++)
    {
        cout<<firstname[i]+" "+lastname[i]<<endl;

    }
    return 0;
    
}