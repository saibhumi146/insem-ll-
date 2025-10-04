#include<iostream>
#include<string>
using namespace std;
int main(){
    const int n=4;
    
    
    string words[n]={"hello","world","hello","bhumi"};

    
    
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(words[i]==words[j]){
                cout<<"string\""<<words[i]<<"\" at index"<<i<<"is the same as at index"<<j<<endl;
            }
        }
    }
        
    return 0;
}