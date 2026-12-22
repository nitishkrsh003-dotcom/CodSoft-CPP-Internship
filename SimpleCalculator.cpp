
#include <iostream>
using namespace std;

int main() {

    double num1, num2;
    char op;

    cout << "============================" << endl;
    cout << "      SIMPLE CALCULATOR" << endl;
    cout << "============================" << endl;

    cout << "Enter first number: ";
    cin >> num1;

    cout << "Enter an operator (+, -, *, /): ";
    cin >> op;

    cout << "Enter second number: ";
    cin >> num2;

    switch (op) {

        case '+':
            cout << "Result = " << num1 + num2;
            break;

        case '-':
            cout << "Result = " << num1 - num2;
            break;

        case '*':
            cout << "Result = " << num1 * num2;
            break;

        case '/':
            if (num2 != 0) {
                cout << "Result = " << num1 / num2;
            }
            else {
                cout << "Error! Division by zero is not allowed.";
            }
            break;

        default:
            cout << "Invalid Operator!";
    }

    cout << endl;
    return 0;
}
