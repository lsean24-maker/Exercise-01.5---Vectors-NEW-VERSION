#include "functions.h"
#include <iostream>
#include <cctype>

void toLowerCase(std::string& str) {
    for (char& ch : str) {
        ch = std::tolower(static_cast<unsigned char>(ch));
    }
}

bool isDuplicate(const std::vector<std::string>& dictionary, const std::string& word) {
    for (const auto& w : dictionary) {
        if (w == word) {
            return true;
        }
    }
    return false;
}

std::vector<std::string> createDictionary() {
    std::vector<std::string> dictionary;
    std::string word;

    std::cout << "Enter words separated by spaces. End with a period ( . ) on its own:\n";

    while (std::cin >> word) {
        if (word == ".") {
            break;  
        }

        toLowerCase(word);

        if (!isDuplicate(dictionary, word)) {
            dictionary.push_back(word);
        }
    }

    return dictionary;
}