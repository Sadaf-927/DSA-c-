#include<iostream>
using namespace std;
int main (){  
    int n=4;
    // for(int i=0;i<n;i++){


    //     for(int j=0; j<i;j++){
    //         cout<< " ";     // space       ends here only!
    //           }   


    //         for( int j=0;j<n-i;j++){
    //             cout << i+1;
          
    //     }
    //     cout<< endl;
    // }
 for(int i=0;i<n;i++){
    char ch='A' +i;               // imp line for repeatation

    for( int j=0;j<i;j++){
        cout<< " ";
    }
    for(int j=0;j<n-i;j++){
        cout<< ch;

    }
 cout <<endl;
 }
    return 0;
 }
