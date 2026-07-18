#include<iostream>
using namespace std;

int main(){

    int n = 5;

    for(int i = 0;i<n;i++){

        for(int j = 0;j<=i;j++){
            cout<<"*";
        }
        for(int space = n-1;space >i;space--){
            cout<<" ";
        }

        for(int j = 0;j<n;j++){
            if(i == n-1){
                cout<<"@";
            }else{
                cout<<" ";
            }
        }

        for(int j = n-1;j>i;j--){
            cout<<" ";
        }
        for(int j = 0;j<=i;j++){
            cout<<"*";
        }
        cout<<endl;
    }

    for(int space = 0;space < n;space++){
        for(int space = 0;space < n;space++){
            cout<<" ";
        }
        for(int star = 0;star<n;star++){
            cout<<"@";
        }
        cout<<endl;
    }

    for(int i = 0,k=n;i<n/2+1;i++,k-=2){

        for(int space = 0;space<n;space++){
            cout<<" ";
        }
        for(int space2 = 0;space2<i;space2++){
             cout<<" ";
        }
        for(int j = k;j>0;j--){
            cout<<"*";
        }
        cout<<endl;
    }
}