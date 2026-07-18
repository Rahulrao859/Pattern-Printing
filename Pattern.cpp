#include<iostream>
using namespace std;

int main(){

    int n = 5;
    
    for(int i = 0,k=1;i<n/2+1;i++,k+=2){
        for(int j = 0;j<n/2-i;j++){
            cout<<" ";
        }
        for(int j = 0;j<k;j++){
            cout<<"*";
        }
        cout<<endl;
    }
}