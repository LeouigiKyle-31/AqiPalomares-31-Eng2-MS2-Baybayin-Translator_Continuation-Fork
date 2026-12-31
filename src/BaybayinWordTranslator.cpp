#include <algorithm>
#include <cctype>
#include <cstdlib>
#include <iostream>
#include <limits>
#include <map>
#include <stdexcept>
#include <string>
#include <vector>
#include <windows.h>

using namespace std;

string baybayin_convert(string phoneme) {
  const map<string, string> BAYBAYIN_MAP = {
      {"a", "ᜀ"}, {"b", "ᜊ"},  {"k", "ᜃ"}, {"d", "ᜇ"}, {"e", "ᜁ"},
      {"g", "ᜄ"}, {"h", "ᜑ"},  {"i", "ᜁ"}, {"l", "ᜎ"}, {"m", "ᜋ"},
      {"n", "ᜈ"}, {"ng", "ᜅ"}, {"o", "ᜂ"}, {"p", "ᜉ"}, {"r", "ᜇ"},
      {"s", "ᜐ"}, {"t", "ᜆ"},  {"u", "ᜂ"}, {"w", "ᜏ"}, {"y", "ᜌ"}};
  return BAYBAYIN_MAP.at(phoneme);
};

bool numInInput(string inputString) {
  for (const auto &character : inputString) {
    if (isdigit(character)) {
      return true;
    }
  }
  return false;
}

int main() {

  SetConsoleOutputCP(CP_UTF8); // Force UTF-8 To avoid garbled output

  while (true) {

    string filipinoWord{};

    cout << "=====Baybayin Transliterator=====\n\n";
    cout << "Originally created by @Joaquin-Palomares\n";
    cout << "Improved and being worked upon by @LeouigiKyle-31\n\n";
    cout << "Enter any native Filipino word to translate below\n> ";

    getline(cin, filipinoWord);
    transform(filipinoWord.begin(), filipinoWord.end(), filipinoWord.begin(),
              [](unsigned char c) {
                return tolower(c);
              }); // Convert input to lowercase

    while (numInInput(filipinoWord)) {

      cout << "\nError: Please enter letters only. Please try again.";

      cout << "\nEnter any native Filipino word to translate below\n> ";

      getline(cin, filipinoWord);
      transform(filipinoWord.begin(), filipinoWord.end(), filipinoWord.begin(),
                [](unsigned char c) { return tolower(c); });
    }

    const vector<string> consonants = {"b", "c", "d", "f", "g", "h", "j",
                                       "k", "l", "m", "n", "p", "q", "r",
                                       "s", "t", "v", "w", "x", "y", "z"};

    const vector<string> vowels = {"a", "e", "i", "o", "u"};

    string baybayinWord{};
    bool exceptionRaised = false;
    int indexCounter = 0;
    while (indexCounter < (filipinoWord.size())) {

      string currentLetter = filipinoWord.substr(indexCounter, 1);

      string nextLetter; // Initialize nextLetter with null value
      if (indexCounter + 1 < filipinoWord.size()) {
        nextLetter = filipinoWord.substr(indexCounter + 1, 1);
      }

      int consonantPresent =
          count(consonants.begin(), consonants.end(),
                currentLetter); // Check if current letter is a consonant

      // TODO: Add try/catch loop
      try {
        if (consonantPresent != 0) {
          if (currentLetter == "n" && nextLetter == "g") {
            currentLetter = "ng";
            ++indexCounter;
          }
          baybayinWord += baybayin_convert(currentLetter);

          if (nextLetter == "a") {
            baybayinWord += "";
          } else if (nextLetter == "e" || nextLetter == "i") {
            baybayinWord += "ᜒ";
          } else if (nextLetter == "o" || nextLetter == "u") {
            baybayinWord += "ᜓ";
          } else {
            baybayinWord += "᜔";
          }

          if (currentLetter != "ng") {
            ++indexCounter;
          }

        } else {
          baybayinWord += baybayin_convert(currentLetter);
        }
      }
      catch (const out_of_range){
        exceptionRaised = true;

        cout << "Error: A character with no equivalent Baybayin glyph was found\n";
        cout << "You may have inputted an invalid character or one that has no Baybayin equivalent\n";
        cout << "Please check your input";

      }
      ++indexCounter;
    }

    if (exceptionRaised == false){
      cout << "Translated: " << baybayinWord << endl;
    }

    string repeatDecision{};
    cout << "\nDo you wanna run the program again?[Y/n]: ";
    cin >> repeatDecision;

    cin.ignore(numeric_limits<streamsize>::max(),
               '\n'); // Clear input buffer to avoid skipping next input

    if (repeatDecision == "Y" || repeatDecision == "y") {
      system("cls");
    } else {
      break;
    }
  }
  system("pause"); // Prevent unexpected closure of program
  return 0;
}
