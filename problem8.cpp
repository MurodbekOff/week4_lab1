#include <iostream>
using namespace std;
int main() {
    char s;
    cin>>s;
    int a = s;
    if (a>=97 && a<=122) cout<<"lowercase";
    else if (a>=65 && a<=90) cout<<"uppercase";
    else cout<<"it's not an alphabet";
    return 0;
}