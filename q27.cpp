#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"enter thr number of cities:";
    cin>>n;

    float temperature[100];
     cout<<"enter the temperature of cities :\n";
     for(int i=0;i<n;i++){
        cin>>temperature[i];}
        float mintemperature=temperature[0];
        int index =0;
        for(int i=1;i<n;i++){
            if(temperature[i]<mintemperature)
            {   
                mintemperature=temperature[i];
                index=i;
            }
         }
        cout<<"the lowest temperature is "<< mintemperature <<" of city "<< index+1<<endl;
        return 0;
}
