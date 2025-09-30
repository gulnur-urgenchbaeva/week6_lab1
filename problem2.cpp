#include <iostream>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
double acceleration(double v1, double v2, double t) {
    double a=(v2-v1)/t;
    return a;
}
int main() {
    double v1,v2,t;
    cin >> v1 >> v2 >> t;
    cout << acceleration(v1,v2,t) << endl;
    return 0;
}