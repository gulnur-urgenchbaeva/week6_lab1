#include <iostream>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
double sum(double a, double b) {
    return a + b;
}
double subtract(double a, double b) {
    return a - b;
}
double product(double a, double b) {
    return a * b;
}
double division(double a, double b) {
    return a / b;
}

int main() {
    int a, b;
    cin >> a >> b;
    cout << "Sum = " << sum(a, b) << endl;
    cout << "Subtract = " << subtract(a, b) << endl;
    cout << "Product = " << product(a, b) << endl;
    cout << "Division = " << division(a, b) << endl;
    return 0;
}