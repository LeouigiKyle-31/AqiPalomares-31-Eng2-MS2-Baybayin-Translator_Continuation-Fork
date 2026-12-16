#include <iostream>
#include <vector>
using namespace std;

int main() {
    cout << "Team Spica:" << endl;
    vector<string> teamSpica = {
        "Gold Ship", 
        "Vodka", 
        "Daiwa Scarlet", 
        "Special Week",
        "Silence Suzuka",
        "Tokai Teio",
        "Mejiro Mcqueen",
        "Kitasan Black",
    };
    for (string member : teamSpica) {
        cout << "    " << member << endl;
    }
    return 0;
}

