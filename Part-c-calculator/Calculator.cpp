#include <iostream>
using namespace std;

int main() {
    double number1;
    double number2;
    char operation;

    cin >> number1;
    cin >> operation;
    cin >> number2;

    if (operation == '+') {
        cout << number1 + number2;
    }
    else if (operation == '-') {
        cout << number1 - number2;
    }
    else if (operation == '*') {
        cout << number1 * number2;
    }
    else if (operation == '/') {
        cout << number1 / number2;
    }

    return 0;
}