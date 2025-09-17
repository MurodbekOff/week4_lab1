#include <iostream>
using namespace std;
int main() {
    int a, b, c;
    cin>>a;
    b = a;
    c = 0;
    while (b>9){
        c=c+b%10;
        b=b/10;
        c=c*10;
}
    c=c+b;
    if (a==c) cout<<a<<" is a palindrome";
    else cout<<a<<" is not a palindrome";
    return 0;
}