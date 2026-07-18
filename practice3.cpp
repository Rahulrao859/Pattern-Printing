#include<iostream>
using namespace std;

int main(){

    int n = 5;

    // 1star complete
    for(int i = 0;i<n;i++){
        cout<<"*";
    }
    cout<<endl;
     
    // 2nd part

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

    for(int i = 0,k=n;i<n;k-=2,i++){
      
        // sapce
        for(int j = 0;j<i;j++){
            cout<<" ";
        }
        //star
        for(int i = k;i>0;i--){
            cout<<"*";
        }
        cout<<endl;
    }

}