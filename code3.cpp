#include <iostream>
using namespace std;
int main(){
   int n;
 int isPrime=1;
 cout<< "Enter a number:\n";
 cin >> n;
 for(int i=2;i*i <=n;i++){ //optimised from -> i<= n-1
  if(n%i==0){
    isPrime= 0;
    break;
  }

 }
if(isPrime ==1){
  cout<< "Prime"<<endl;
} else{
  cout<< "Not prime"<< endl;
}
  return 0;
}