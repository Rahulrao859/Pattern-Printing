#include<iostream>
using namespace std;

int main(){

    int n = 5;

    for(int i = 0,k=1;i<n/2+1;k+=2,i++){
          for(int j = 0; j<n/2; j++){
            cout<<" ";
        }
        // space 
        for(int j = 0;j<n/2-i;j++){
            cout<<" ";
        }
        // star
        for(int j = 0;j<k;j++){
            cout<<"*";
        }
        cout<<endl;
    }

    // 2nd part
    for(int i =0;i<n+2;i++){
           for(int j = 0; j<n/2; j++){
            cout<<" ";
        }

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

    //3rd part
    for(int i = 0;i<n;i++){   
        
        for(int j = 0;j<n/2;j++){
             cout<<" ";
        }
        
        for(int j = 0;j<n;j++){
            if(i == 0){
                cout<<"*";
            }
            else if(  j == 0 ||   j == n-1){
                cout<<"*";
            }
            else{
                cout<<" ";
            }
        }
        cout<<endl;
    }

    for(int i = 0,k=1;i<n/2+1;k+=2,i++){
        
        for(int j = 0;j<n/2-i;j++){
            cout<<" ";
        }

        for(int j = 0;j<k;j++){
            cout<<"*";
        }
         for(int j = 0; j<n/2-i; j++){
            cout<<" ";
        }
        for(int j = 0; j<n/2-i; j++){
            cout<<" ";
        }
        for(int j = 0; j<k; j++){
            cout<<"*";
        }
        cout<<endl;

    }
}