#include <iostream>
#include <cmath>
using namespace std;
int main() {
    float a, b, c;
    cin>>a>>b>>c;
    float d = b*b-4*a*c;
    float x1 = (-b+sqrt(d))/(2*a);
    float x2 = (-b-sqrt(d))/(2*a);
    if (x1 == x2) cout<<"x1=x2=" << x1;
    else {
        cout<<"x1 = " << x1<<endl;
        cout<<"x2 = " << x2;
    }
    return 0;
}