#include <algorithm>
#include <iostream>
#include <map>
#include <vector>
#include <windows.h>

using namespace std;

string baybayin_convert(string phoneme) {
  const map<string, string> BAYBAYIN_MAP = {
      {"a","ᜀ"},{"b", "ᜊ"}, {"k", "ᜃ"}, {"d", "ᜇ"},{"e","ᜁ"}, {"g", "ᜄ"}, {"h", "ᜑ"},
      {"i","ᜁ"},{"l", "ᜎ"}, {"m", "ᜋ"},{"n","ᜈ"},{"o","ᜂ"}, {"p", "ᜉ"}, {"r", "ᜇ"}, {"s", "ᜐ"},
      {"t", "ᜆ"},{"u","ᜂ"}, {"w", "ᜏ"}, {"y", "ᜌ"}};
  return BAYBAYIN_MAP.at(phoneme);
};

string char_to_string(char character) {
  string convertedChar = "";
  return (convertedChar += character);
}

int main() {

  SetConsoleOutputCP(CP_UTF8); // Force UTF-8 To avoid garbled output

  string filipinoWord = "ako";

  // TODO: Add User input here

  string baybayinWord{};
  const vector<char> consonants = {'b', 'c', 'd', 'f', 'g', 'h', 'j',
                             'k', 'l', 'm', 'n', 'p', 'q', 'r',
                             's', 't', 'v', 'w', 'x', 'y', 'z'};
  const vector<char> vowels = {'a', 'e', 'i', 'o', 'u'};

  int indexCounter = 0;
  while (indexCounter != (filipinoWord.size()+1)) {

    char currentLetter = filipinoWord[indexCounter];

    char nextLetter = '\0'; // Initialize nextLetter with null value
    if (indexCounter + 1 < filipinoWord.size()) {
      char nextLetter = filipinoWord[indexCounter + 1];
    }

    cout << currentLetter << ' ';

    int consonantPresent =
        count(consonants.begin(), consonants.end(),
              currentLetter); // Check if current letter is a consonant
    
    if (consonantPresent != 0) {

      if (currentLetter == 'n'){
        if (nextLetter == 'g'){
          baybayinWord += "ᜅ";
          ++indexCounter;
          nextLetter = filipinoWord[indexCounter + 1];
        } else {
          baybayinWord += baybayin_convert(char_to_string(currentLetter));
        }
        
      } else {      
      baybayinWord += baybayin_convert(char_to_string(currentLetter));
      }

      if (nextLetter == 'a') {
        baybayinWord += "";
      } else if (nextLetter == 'e' || nextLetter == 'i') {
        baybayinWord += "ᜒ";
      } else if (nextLetter == 'o' || nextLetter == 'u') {
        baybayinWord += "ᜓ";
      } else {
        baybayinWord += "᜔";
      }
      ++indexCounter;
    } else {
      baybayinWord += baybayin_convert(char_to_string(currentLetter));
      ++indexCounter; // If not consonant, then move to next letter
    }
  
  
  }

  cout << endl;
  cout << "Translated: " << baybayinWord << endl;
  return 0;
}

// b c d f g h j k l m n p q r s t v w x y z
// ᜀᜁ᜵᜶ᜃᜄᜅᜆᜇᜈᜉᜊᜋᜌᜎᜏᜐᜑ