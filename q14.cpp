#include<iostream>
#include<string>
using namespace std;
int main()
{
    const int n = 4;
    string words[n]={"hello","world","from","bhumi"};

    for(int i=0;i<n/2;i++)
    {
        string temp =words[i];
        words[i]=words[n-1-i];
        words[n-1-i]=temp;
    }

    for(int i=0;i<n;i++){
        cout<<words[i]<<" ";
    }
    cout<<endl;
    return 0;
}