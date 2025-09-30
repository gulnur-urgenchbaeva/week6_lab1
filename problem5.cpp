#include <iostream>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
void swap(int &a,int &b) {
    a=a+b;
    b=a-b;
    a=a-b;
    cout<<a<<endl;
    cout<<b<<endl;
}
int main() {
    int a, b;
    cin >> a >> b;
    swap(a,b);
    return 0;
}