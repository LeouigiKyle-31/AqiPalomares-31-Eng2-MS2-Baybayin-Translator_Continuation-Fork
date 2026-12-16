#include <iostream>
#include <map>
using namespace std;

int main() {
    map<string, string> polyatomicIons = {
        {"Acetate", "CH_3COO-"},
        {"Bicarbonate","HCO_3-"},
        {"Bismuthate","BiO_3-"},
        {"Bisulfite","HSO_3-"},
        {"Bisulfate","HSO_4-"},
        {"Cyanide","CN-"},
        {"Cyanate","CNO-"},
        {"Hydroxide","OH-"},
        {"Nitrite","NO_2-"},
        {"Nitrate","NO_3-"},
        {"Permanganate","MnO_4-"},
        {"Thiocyanate","CNS-"},
        {"Dihydrogen phosphate","H_2PO_4-"},
    };
    string userChoice = "";
    cout << "1- Polyatomic Ions Map | Joaquin Palomares" << endl;
    cout << "\n";
    cout << "Enter name of 1- polyatomic ion: ";
    cin >> userChoice;
    cout << "Formula of " << userChoice << " is " << polyatomicIons.at(userChoice) << endl;
    return 0;
}

