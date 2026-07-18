#include<iostream>
using namespace std;

int main(){
    int n = 5;

    // 1 part 
    for(int i = 0,k=1;i<n/2+1;k+=2,i++){
        // 1 space
        for(int j = 0;j<n;j++){
            cout<<" ";
        }
        
        //2 space
        for(int j = 0;j<n/2-i;j++){
            cout<<" ";
        }

        // star
        for(int star = 0;star<k;star++){
            cout<<"*";
        }

        cout<<endl;
    }

    // 2nd part of the pattern
    for(int i = 0;i<n-1;i++){
        // 1space
        for(int j = 0;j<n-1;j++){
            cout<<" ";
        }
        // 2 star and  space
        for(int i = 0;i<=n;i++){
            if( i == 0 || i == n){
                cout<<"@";
            }
            else{
                cout<<" ";
            }
        }
        cout<<endl;
    }

    // 3rd part
    for(int i = 0,k=n;i<n/2+1;k-=2,i++){
       
        //space
        for(int j = 0;j<i;j++){
            cout<<" ";
        }
        //star
         for(int j= k;j>0;j--){
              if(i == 0 && j == 1){
                cout<<"@";
              }
              else{
                cout<<"*";
              }
        }

        // space of star
        for(int j = 0;j<i;j++){
            cout<<" ";
        }
        
        // middle space 
        for(int i = 0;i<=n/2+1;i++){
            cout<<" ";
        }

        // star space
        for(int j = 0;j<i;j++){
            cout<<" ";
        }
        //print the star
        for(int j = k;j>0;j--){
            if(i == 0 && j == n){
                cout<<"@";
            }
            else{
                cout<<"*";
            }
        }
        cout<<endl;
    }
}