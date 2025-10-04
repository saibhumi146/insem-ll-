#include<iostream>
#include<string>
using namespace std;
int main(){
    const int n=4;
    
    
    string words[n]={"hello","world","from","bhumi"};
    string result=" ";
    for(int i=0;i<n;i++){
        result+=words[i];
    }
    cout<<"concantenated string :"<<result<<endl;
    return 0;
}