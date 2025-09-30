#include <iostream>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int getTriangularNumber(int n) {

    return (n*(n+1))/2;
}
int main() {
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++) {
        if (i%5 != 0) {
            cout << getTriangularNumber(i) << " ";
        }
        else {
            cout << getTriangularNumber(i) << endl;
        }
    }
    return 0;
}