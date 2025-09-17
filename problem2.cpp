#include <iostream>
using namespace std;
int main() {
    int integer;
    cin>>integer;
    if (integer>=0) {
        if (integer%2==0) cout<<"integer is positive and even";
        else cout<<"integer is positive and odd";
    }
    else if (integer%2==0) cout<<"integer is negative and even";
    else cout<<"integer is negative and odd";
    return 0;
}