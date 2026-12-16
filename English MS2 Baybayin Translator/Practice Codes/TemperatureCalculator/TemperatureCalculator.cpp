#include <iostream>
using namespace std;

int main() {
    // variable initialization
    float fahrenheit = 0;
    float celsius = 0;
    int userChoice = 0;

    // headers
    cout << "Temperature Calculator | Joaquin Palomares" << endl;
    cout << "\n";
    cout << "Conversion types:" << endl;
    cout << "   [1] Celsius to fahrenheit" << endl;
    cout << "   [2] Fahrenheit to Celsius" << endl;
    cout << "\n";
    cout << "Select conversion type (1 or 2): ";
    cin >> userChoice;
    cout << "\n";
    if (userChoice == 1) {
        cout << "Enter celsius (°C): ";
        cin >> celsius;
        fahrenheit = (celsius * 1.8) + 32;
        cout << celsius << "°C is " << fahrenheit << "°F" << endl;
    }
    else if (userChoice == 2) {
        cout << "Enter fahrenheit (°F): ";
        cin >> fahrenheit;
        celsius = (fahrenheit - 32) / 1.8;
        cout << fahrenheit << "°F is " << celsius << "°C" << endl;
    }
    else {
        cout << "Invalid input detected!" << endl;
    }
}