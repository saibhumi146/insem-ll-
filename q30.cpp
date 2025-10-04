#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"enter the number of students:";
    cin>>n;

    float marks[100];
     cout<<"enter the marks of students :\n";
     for(int i=0;i<n;i++){
        cin>>marks[i];}
         float maxmarks=marks[0];
         int index =0;
         for(int i=1;i<n;i++){
            if(marks[i]>maxmarks)
            {   
                maxmarks=marks[i];
                index=i;
            }
         }
         cout<<"the highest marks is "<< maxmarks <<" of student number "<< index+1<<endl;
         return 0;
}
