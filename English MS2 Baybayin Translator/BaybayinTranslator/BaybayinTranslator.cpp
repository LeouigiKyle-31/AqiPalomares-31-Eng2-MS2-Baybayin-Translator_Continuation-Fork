#include <iostream>
#include <vector>
#include <map>
using namespace std;
string baybayin_convert(string fphoneme) {
    const map<string, string> BAYBAYIN_MAP = {
        {"ba", "ᜊ"},
        {"ga", "ᜄ"},
        {"ka", "ᜃ"},
        {"ma", "ᜋ"},
        {"pa","ᜉ"},
        {"sa", "ᜐ"}
    };
    return BAYBAYIN_MAP.at(fphoneme);
};

int main() {
    string baybayinText = "";

    string filipinoText = "";
    cout << "Filipino Text: ";
    getline(cin, filipinoText);

    string word = "";
    vector<string> filipinoTextWords = {};
    for (char letter : filipinoText) {
        if (letter != ' ' and letter != '.' and letter != ',') {
            word += letter;
        }
        else {
            filipinoTextWords.push_back(word);
            word = "";
        }
    }
    
    return 0;
}