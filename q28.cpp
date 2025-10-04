#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"enter the number of items:";
    cin>>n;

    float items[100];
     cout<<"enter the price of items :\n";
     for(int i=0;i<n;i++){
        cin>>items[i];}
         float minitems=items[0];
         int index =0;
         for(int i=1;i<n;i++){
            if(items[i]<minitems)
            {   
                minitems=items[i];
                index=i;
            }
         }
         cout<<"the cheapest item is "<< minitems <<" of item number "<< index+1<<endl;
         return 0;
}
