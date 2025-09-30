#include <iostream>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
double factorial(int n) {
    int f=1;
    for(int i=1;i<=n;i++) {
        f*=i;
    }
    return f;
}
int main() {
    int n;
    cin >> n;
    cout << factorial(n) << endl;
    return 0;
}