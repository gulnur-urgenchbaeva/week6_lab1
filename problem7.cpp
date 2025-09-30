#include <iostream>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int gcd(int num1, int num2) {
    num1 = abs(num1);
    num2 = abs(num2);
    while (num2 !=0) {
        int temp = num2;
        num2 = num1%num2;
        num1 = temp;
    }
    return num1;
}
int main() {
    int num1, num2;
    cin >> num1 >> num2;
    cout << gcd(num1, num2) << endl;
    return 0;
}