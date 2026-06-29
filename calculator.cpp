#include <iostream>

using namespace std;

int main() {
    char op;
    double num1, num2;
    bool keepRunning = true;

    cout << "--- Simple Console Calculator ---" << endl;

    while (keepRunning) {
        cout << "\nEnter operator (+, -, *, /) or 'q' to quit: ";
        cin >> op;

        if (op == 'q' || op == 'Q') {
            cout << "Exiting calculator. Goodbye!" << endl;
            break;
        }

        if (op != '+' && op != '-' && op != '*' && op != '/') {
            cout << "Error! Invalid operator. Please try again." << endl;
            continue;
        }

        cout << "Enter two numbers separated by space: ";
        if (!(cin >> num1 >> num2)) {
            cout << "Invalid input. Exiting." << endl;
            break;
        }

        switch(op) {
            case '+':
                cout << "Result: " << num1 << " + " << num2 << " = " << num1 + num2 << endl;
                break;
            case '-':
                cout << "Result: " << num1 << " - " << num2 << " = " << num1 - num2 << endl;
                break;
            case '*':
                cout << "Result: " << num1 << " * " << num2 << " = " << num1 * num2 << endl;
                break;
            case '/':
                if (num2 == 0.0) {
                    cout << "Error! Division by zero." << endl;
                } else {
                    cout << "Result: " << num1 << " / " << num2 << " = " << num1 / num2 << endl;
                }
                break;
        }
    }

    return 0;
}
