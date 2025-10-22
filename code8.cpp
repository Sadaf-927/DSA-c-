#include <iostream>
using namespace std;
int main () {
    int n=8;
    for (int i=0; i<n; i++) {

        for(int j=0; j<i+1;j++){            //  loop runs 1 -> i+1 -> 0-> kam i+1

            cout<< "* " ;
        }
         cout<< endl;
    }
    return 0;
}