#include<iostream>
using namespace std;

int main(){

    int n = 7;

    for(int i = 0;i<n;i++){
        cout<<"*";
    }
    cout<<endl;

    for(int i = 0;i<n+2;i++){
      for(int j = 0;j<n;j++){
        if(j == n/2){
            cout<<"e";
        }
        else{
            cout<<" ";
        }
      }
      cout<<endl;
    }

    for(int i = 0,k=n;i<n;i++,k-=2){

        for(int space = 0;space<i;space++){
            cout<<" ";
        }
        for(int j = k;j>0;j--){
            cout<<"*";
        }
        cout<<endl;
    }
  

}