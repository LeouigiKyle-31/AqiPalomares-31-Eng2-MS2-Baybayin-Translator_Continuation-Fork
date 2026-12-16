#include <iostream>
using namespace std;

int main() {
    int integer1 = 0;
    int integer2 = 0;
    int sum = 0;
    
    cout << "Enter the first integer: ";
    cin >> integer1;
    cout << "Enter the second integer: ";
    cin >> integer2;
    sum = integer1 + integer2;
    cout << "The sum of the two integers is " << sum << endl;
    return 0;
}