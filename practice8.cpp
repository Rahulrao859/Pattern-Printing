#include<iostream>
using namespace std;

int main(){

    int n = 3;

    for(int i = 0;i<n-1;i++){
        // star
        for(int j = 0;j<=i;j++){
            cout<<"*";
        }
        for(int space = 0;space < n-i-2;space++){
            cout<<" ";
        }

        for(int space = 0;space<=n+2;space++){
           if(i == n-2 && space == n+1){
            cout<<"*";
           }
           else{
            cout<<" ";
           }
        }
        cout<<endl;
    }

    // middle line
    for(int i = 0;i<(2*n+2);i++){
        cout<<"*";
    }
    cout<<endl;

    // lower triangle
    for(int i = 0;i<n-1;i++){
        for(int j = 0;j<n-i-1;j++){
            cout<<"*";
        }
        
        for(int space = 0;space<i;space++){
            cout<<" ";
        }

        for(int space1 = 0;space1<=n+2;space1++){
            if( i == 0 && space1 == n+1){
                cout<<"*";
            }
            else{
                cout<<" ";
            }
        }
        
        cout<<endl;
    }
}