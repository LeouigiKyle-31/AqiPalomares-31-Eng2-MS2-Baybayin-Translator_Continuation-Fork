#include <iostream>
#include <vector>
using namespace std;

int main() {
    int userMenuChoice = 0;
    string userInputWord = "Hello World!";
    /* cout << "ASCII String Encryptor/Decryptor | Joaquin Palomares" << endl;
    cout << "\n";
    cout << "Menu Options:" << endl;
    cout << "   [1] Encrypt (String -> ASCII)" << endl;
    cout << "   [2] Decrypt (ASCII -> String)" << endl;
    cout << "\n" << endl;
    cout << "Enter menu choice (1/2): "; 
    if (userMenuChoice == 1) {
        cout << "Enter text: ";
        cin >> userInputWord;
        cout << int(userInputWord);
    }; */
    string userInputASCII = "72 101 108 108 111 32 87 111 114 108 100 33";
    vector<int> userASCII = {};
    for (auto character : userInputASCII) {
        if (character != ' ') {
            string currentASCII;
            currentASCII += character;
            }
    };
    for (auto i : userInputASCII) {
        cout << i << ' ';
    }
    return 0;
}

// 72 101 108 108 111 32 87 111 114 108 100 33 