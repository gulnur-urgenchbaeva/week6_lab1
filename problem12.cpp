#include <iostream>
#include <string>
using namespace std;

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int cubeOfDigits(int number) {
    int sum = 0;
    string numberString = to_string(number);
    int length = numberString.length();
    for (int i = 0; i < length; i++) {
        int numerical_value = numberString[i] - '0';
        sum = sum + (numerical_value * numerical_value * numerical_value);
    }
    return sum;
}
void isArmstrong(int sum, int number) {
    if (sum == number) {
        cout << number << " is Armstrong integer" << endl;
    }
    else {
        cout << number << " is not Armstrong integer" << endl;
    }
}
int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;
    int sum = cubeOfDigits(number);
    isArmstrong(sum, number);
    return 0;
}