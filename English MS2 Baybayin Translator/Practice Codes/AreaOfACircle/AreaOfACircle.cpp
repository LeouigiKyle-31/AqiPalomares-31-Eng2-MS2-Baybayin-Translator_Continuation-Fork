#include <iostream>
using namespace std;

int main() {
    float radius = 0;
    const float pi = 3.14;
    float circumference = 0;
    float area = 0;
    cout << "Enter radius (units): ";
    cin >> radius;
    circumference = 2 * pi * radius;
    area = pi * radius * radius;
    cout << "Circumference: " << circumference << " units" << endl;
    cout << "Area: " << area << " units squared" << endl;
    return 0;
}

