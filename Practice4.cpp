#include<iostream>
using namespace std;

int main(){

    int n = 7;

    // 1 part
    for(int i = 0,k=n;i<n/2+1;k-=2,i++){

        for(int j = 0;j<n/2;j++){
            cout<<" ";
        }
        for(int space = 0;space < i;space++){
            cout<<" ";
        }
        for(int j = k;j>0;j--){
          cout<<"@";
        }
        cout<<endl;
    }

    //2nd pattern
    for(int i = 0;i<n;i++){
        
        for(int j = 0;j<n;j++){
           if(i == 0){
            cout<<"*";
           }
           else if(j == 0 || j == n-1){
            cout<<"*";
           }
           else{
            cout<<" ";
           }
        }
        cout<<endl;
    }
}