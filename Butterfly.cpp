#include<iostream>
using namespace std;
int main (){ 
    // Left half
int n=4;
    for (int i = 0; i < n; i++)
    {
       for(int j=0; j<i+1;j++){
        cout<< '*';
       }
       
       //Spaces
         for (int j =0;j<2*(n-i-1);j++ )
         {
           cout<< " ";
         }
        
        
         //Right half
         for(int j=0;j<i+1;j++){
          cout<<'*';
         }
        cout<<endl;
    }
        
        
        //Bottom
        for (int i=0;i<n;i++){
        for(int j=0;j<n-i;j++){
          cout<<'*';
        }
         //spaces
         for(int j=0;j<2*(n+i)-8;j++){
          cout<< " ";
         }
         //Right half
         for(int j=0;j<n-i;j++){
          cout<<'*';
         }
         cout<<endl;
       

    
        }
    
    return 0;
 }
