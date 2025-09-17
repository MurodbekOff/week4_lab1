#include <iostream>
using namespace std;
int main() {
    int a;
    cin>>a;
    if (a<20) cout<<"Too slow";
    else if (a>80) cout<<"Too fast";
    else cout<<"Just right";
    return 0;
}