#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"enter thr number of students:";
    cin>>n;

    float heights[100];
     cout<<"enter the heights of students :\n";
     for(int i=0;i<n;i++){
        cin>>heights[i];}
         float maxheight=heights[0];
         int index =0;
         for(int i=1;i<n;i++){
            if(heights[i]>maxheight)
            {   
                maxheight=heights[i];
                index=i;
            }
         }
         cout<<"the highest height is "<< maxheight <<" of student number "<< index+1<<endl;
         return 0;
}
