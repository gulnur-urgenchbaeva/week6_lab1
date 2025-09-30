#include <iostream>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
void fun(double r) {
    double circum = 2*3.14*r;
    double area = 3.14*r*r;
    cout << "The circumference is : " << circum << endl;
    cout << "The area is : " << area << endl;
}
void fun(double a, double b) {
    double perimeter = 2*(a+b);
    double area = (a*b);
    cout << "The perimeter is : " << perimeter << endl;
    cout << "The area is : " << area << endl;
}
int main() {
    int a,b;
    cin >> a >> b;
    fun(a,b);
    return 0;
}