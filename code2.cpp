#include <iostream>
using namespace std;
int main() {
    char c;
    cout<< "Enter a character:\n";
    cin>> c;

    if(c<='Z' && c>='A') {
        cout<< "Uppercase character";

    } else {
        cout<< "Lowercase character";
    }
    return 0;
}