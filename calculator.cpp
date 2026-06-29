#include <iostream>
#include <vector>
#include <limits>

using namespace std;

void showMenu() {
    cout << "\n========================================" << endl;
    cout << "       SIMPLE CONSOLE CALCULATOR        " << endl;
    cout << "========================================" << endl;
    cout << "  Select an operation:" << endl;
    cout << "  1. Addition       (+)" << endl;
    cout << "  2. Subtraction    (-)" << endl;
    cout << "  3. Multiplication (*)" << endl;
    cout << "  4. Division       (/)" << endl;
    cout << "  5. Exit" << endl;
    cout << "========================================" << endl;
    cout << "  Enter your choice (1-5): ";
}

void clearInput() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

int main() {
    int choice;

    cout << "\n  Welcome to Simple Console Calculator!" << endl;
    cout << "  Made with C++ - Type a number to begin." << endl;

    while (true) {
        showMenu();

        if (!(cin >> choice)) {
            clearInput();
            cout << "\n  [!] Invalid input! Please enter a number between 1 and 5." << endl;
            continue;
        }

        if (choice == 5) {
            cout << "\n  Goodbye! Thanks for using the calculator. :)" << endl;
            cout << "========================================\n" << endl;
            break;
        }

        if (choice < 1 || choice > 5) {
            cout << "\n  [!] Invalid choice! Please select between 1 and 5." << endl;
            continue;
        }

        // ---- ADDITION (supports multiple numbers) ----
        if (choice == 1) {
            int count;
            cout << "\n  How many numbers do you want to add? ";
            if (!(cin >> count) || count < 2) {
                clearInput();
                cout << "  [!] Please enter a valid count (minimum 2)." << endl;
                continue;
            }

            vector<double> numbers(count);
            double sum = 0;

            for (int i = 0; i < count; i++) {
                cout << "  Enter number " << (i + 1) << ": ";
                while (!(cin >> numbers[i])) {
                    clearInput();
                    cout << "  [!] Invalid number. Enter number " << (i + 1) << " again: ";
                }
                sum += numbers[i];
            }

            cout << "\n  Result: ";
            for (int i = 0; i < count; i++) {
                cout << numbers[i];
                if (i < count - 1) cout << " + ";
            }
            cout << " = " << sum << endl;

        // ---- SUBTRACTION, MULTIPLICATION, DIVISION (two numbers) ----
        } else {
            double num1, num2;

            cout << "\n  Enter first number: ";
            while (!(cin >> num1)) {
                clearInput();
                cout << "  [!] Invalid input. Enter first number: ";
            }

            cout << "  Enter second number: ";
            while (!(cin >> num2)) {
                clearInput();
                cout << "  [!] Invalid input. Enter second number: ";
            }

            cout << "\n  Result: ";

            switch (choice) {
                case 2:
                    cout << num1 << " - " << num2 << " = " << num1 - num2 << endl;
                    break;
                case 3:
                    cout << num1 << " * " << num2 << " = " << num1 * num2 << endl;
                    break;
                case 4:
                    if (num2 == 0.0) {
                        cout << "\n  [!] Error! Cannot divide by zero." << endl;
                    } else {
                        cout << num1 << " / " << num2 << " = " << num1 / num2 << endl;
                    }
                    break;
            }
        }

        cout << "\n  Press Enter to continue...";
        clearInput();
        cin.get();
    }

    return 0;
}
