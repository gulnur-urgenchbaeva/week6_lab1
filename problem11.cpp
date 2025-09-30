#include <iostream>
#include <string>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
void displayEven (int number) {
    string numberString = to_string(number);
    int length = numberString.length();
    for (int i = 0; i < length; i++) {
        if (numberString[i] % 2 == 0) {
            cout << numberString[i] << endl;
        }
    }
}
int main() {
    int number;
    cin >> number;
    displayEven(number);
    return 0;
}