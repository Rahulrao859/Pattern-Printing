#include<iostream>
using namespace std;

int main(){

    int n = 7;
// part 1 
    for(int i = 0,k=n;i<n/2+1;i++,k-=2){
        for(int j = 0; j<n/2; j++){
            cout<<" ";
        }
        for(int space = 0;space<i;space++){
            cout<<" ";
        }
        for(int j = k;j>0;j--){
            cout<<"@";
        }
        cout<<endl;     
    }

    for(int i = 0;i<n;i++){      
        for(int j = 0;j<n;j++){
           if( i == 0){
            cout<<"*";
           }else if( j == 0 || j == n-1){
            cout<<"*";
           }else{
            cout<<" ";
           }
        }
        cout<<endl;
    }
}