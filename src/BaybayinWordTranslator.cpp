#include <iostream>
#include <map>
#include <vector>
#include <algorithm>
#include <windows.h>
using namespace std;

string baybayin_convert(string fphoneme) {
    const map<string, string> BAYBAYIN_MAP = {
        {"a", "test"},
        {"b", "ᜊ"},
        {"g", "ᜄ"},
        {"k", "ᜃ"},
        {"m", "ᜋ"},
        {"p","ᜉ"},
        {"s", "ᜐ"}
    };
    return BAYBAYIN_MAP.at(fphoneme);
};

string chartos(char character) {
    string chartosVariable = "";
    return (chartosVariable += character);
}

int main() {

    SetConsoleOutputCP(CP_UTF8); // Force UTF-8 To avoid garbled output


    string filipinoWord = "Magsasaka";
    string baybayinWord{};
    vector<char> consonants = {'b', 'c', 'd', 'f', 'g', 'h', 'j', 'k', 'l', 'm', 'n', 'p', 'q', 'r', 's', 't', 'v', 'w', 'x', 'y', 'z'};
    vector<char> vowels = {'a', 'e', 'i', 'o', 'u'};


    int indexCounter = 0;
    while (indexCounter != (filipinoWord.size())) {

        char currentLetter = filipinoWord[indexCounter];
        char nextLetter = filipinoWord[indexCounter + 1];
    
        cout << currentLetter << ' ';

        int consonantPresent = count(consonants.begin(), consonants.end(), currentLetter);
        if (consonantPresent != 0) {
            baybayinWord += baybayin_convert(chartos(currentLetter));
            if (nextLetter == 'a') {
                baybayinWord += "ᜀ";
            }
            else if (nextLetter == 'e' or nextLetter == 'i') {
                baybayinWord += "ᜒ";
            }
            else if (nextLetter == 'o' or nextLetter == 'u') {
                baybayinWord += "ᜓ";
            }
            else {
                baybayinWord += "᜔";
            }
            indexCounter++;
        }
    
        indexCounter++; 
    }

    cout<<endl;
    cout <<"Translated: "<< baybayinWord << endl;
    return 0;
}

// b c d f g h j k l m n p q r s t v w x y z
// ᜀᜁ᜵᜶ᜃᜄᜅᜆᜇᜈᜉᜊᜋᜌᜎᜏᜐᜑ