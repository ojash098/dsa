#include <iostream>
#include <bits/stdc++.h>
using namespace std; 

int main(){
    //for 1 to n number till n rows
    // int input=5;
    // for(int i=1; i<=input; i++){
    //     for(int j=1; j<=input;j++){
    //         cout<<i;
    //     }
    //     cout<<endl; 
    // }


    // printing alphabet to n numbers till n rows
    int input=4;
    for(int i=0; i<input; i++){
        char alpha='A';
        for(int j=0; j<input; j++){
                alpha=alpha+j;
                cout<<alpha;
        }
        cout<<endl;
    }

    return 0;
}





