#include <algorithm>
#include <iostream>
#include <map>
#include <vector>
#include <windows.h>

using namespace std;

string baybayin_convert(string phoneme) {
  const map<string, string> BAYBAYIN_MAP = {
      {"b", "ᜊ"}, 
      {"g", "ᜄ"}, 
      {"k", "ᜃ"},
      {"m", "ᜋ"},
      {"p", "ᜉ"}, 
      {"s", "ᜐ"}
    };
  return BAYBAYIN_MAP.at(phoneme);
};

string char_to_string(char character) {
  string chartosVariable = "";
  return (chartosVariable += character);
}

int main() {

  SetConsoleOutputCP(CP_UTF8); // Force UTF-8 To avoid garbled output

  string filipinoWord = "magsasaka";
  string baybayinWord{};
  vector<char> consonants = {'b', 'c', 'd', 'f', 'g', 'h', 'j',
                             'k', 'l', 'm', 'n', 'p', 'q', 'r',
                             's', 't', 'v', 'w', 'x', 'y', 'z'};
  vector<char> vowels = {'a', 'e', 'i', 'o', 'u'};

  int indexCounter = 0;
  while (indexCounter != (filipinoWord.size())) {

    char currentLetter = filipinoWord[indexCounter];
    char nextLetter = filipinoWord[indexCounter + 1];

    cout << currentLetter << ' ';

    int consonantPresent =
        count(consonants.begin(), consonants.end(), currentLetter); // Check if current letter is a consonant
    if (consonantPresent != 0) {
      baybayinWord += baybayin_convert(char_to_string(currentLetter));
      if (nextLetter == 'a') {
        baybayinWord += ""; 
      } else if (nextLetter == 'e' or nextLetter == 'i') {
        baybayinWord += "ᜒ";
      } else if (nextLetter == 'o' or nextLetter == 'u') {
        baybayinWord += "ᜓ";
      } else {
        baybayinWord += "᜔";
      }
      ++indexCounter;
    } 
    else {
      ++indexCounter; // If not consonant, then move to next letter
    }
  }

  cout << endl;
  cout << "Translated: " << baybayinWord << endl;
  return 0;
}

// b c d f g h j k l m n p q r s t v w x y z
// ᜀᜁ᜵᜶ᜃᜄᜅᜆᜇᜈᜉᜊᜋᜌᜎᜏᜐᜑ