#include <iostream>
using namespace std; 

int main() {
    float firstNumber = 0.f;
    float secondNumber = 0.f;
    float sum = 0.f;
    float difference = 0.f;
    float product = 0.f;
    float quotient = 0.f;
    int userChoice = 0;
    string userChoiceTerminate = "y";

    cout << "\n";
    cout << "Two-Number, Four-Operation Calculator | Joaquin Palomares";

    while (userChoiceTerminate == "y") {
        cout << "\n";
        cout << "Operation Menu" << endl;
        cout << "   [1] Addition" << endl;
        cout << "   [2] Subtraction" << endl;
        cout << "   [3] Multiplication" << endl;
        cout << "   [4] Division" << endl;
        cout << "\n";
        cout << "Enter selection (1-4): "; //selection
        cin >> userChoice;
        cout << "\n";

        if (userChoice >= 1 and userChoice <= 4) {
            cout << "Enter first number: ";
            cin >> firstNumber;
            cout << "Enter second number: ";
            cin >> secondNumber;

            if (userChoice == 1) {
                sum = firstNumber + secondNumber;
                cout << "The sum of the two numbers is " << sum << endl;
            }
            else if (userChoice == 2) {
                difference = firstNumber - secondNumber;
                cout << "The difference of the two numbers is " << difference << endl;
            }
            else if (userChoice == 3) {
                product = firstNumber * secondNumber;
                cout << "The product of the two numbers is " << product << endl;
            }
            else if (userChoice == 4) {
                if (secondNumber != 0) {
                    quotient = (firstNumber / secondNumber);
                    cout << "The quotient of the two numbers is " << quotient << endl;
                }
                else {
                    cout << "Error: Division by zero!";
                }
            }
        }
        else {
            cout << "Error: Invalid input!" << endl;  
        }
        
        cout << "\n";
        cout << "Repeat calculator? [y/n]: ";
        cin >> userChoiceTerminate;
    }
    cout << "\n";
    cout << "Thank you for using the calculator! :)" << endl;
    return 0;
}



