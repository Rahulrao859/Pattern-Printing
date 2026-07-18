#include<iostream>
using namespace std;

int main(){

    int n = 5;

    // 1 part 
    for(int i = 0;i<n;i++){

        //star
        for(int j = 0;j<=i;j++){
            cout<<"*";
        }
        //space
        for(int j =0;j<n-i-1;j++){
             cout<<" ";
        }
        //space
        for(int k = 0;k<n;k++){
            if(i == n-1){
                cout<<"@";
            }
            else{
                cout<<" ";
            }
        }
        // star space
        for(int space = 0;space<n-i-1;space++){
            cout<<" ";
        }
        // star
        for(int star = 0;star<=i;star++){
            cout<<"*";
        }
        cout<<endl;
    }

    // 2nd part
    for(int i = 0;i<n-1;i++){
       
        for(int j = 0;j<n;j++){
            cout<<" ";
        }
        for(int i = 0;i<n;i++){
            cout<<"@";
        }
        cout<<endl;
    }

    //3rd part

    for(int i = 0,k=n;i<n/2+1;k-=2,i++){
        
        //col space
        for(int j = 0;j<n;j++){
            cout<<" ";
        }
       
        // star space
        for(int space = 0;space <i;space++){
            cout<<" ";
        }
        for(int star = k;star>0;star--){
            cout<<"*";
        }
        cout<<endl;
    }
}