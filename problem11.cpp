#include <iostream>
using namespace std;
int main() {
    float w1, p1,w2, p2;
    cout<<"Enter weight and price for package 1: ";
    cin>>w1>>p1;
    cout<<"Enter weight and price for package 2: ";
    cin>>w2>>p2;
    float r1 = w1/p1;
    float r2 = w2/p2;
    if (r1 == r2) cout<<"Two packages have the same price";
    else cout<<"Package "<<max(r1, r2)<<" has a better price";
    return 0;
}