#include "functions.h"
#include <iostream>
#include <vector>

int main() {
    std::vector<std::string> dictionary = createDictionary();

    std::cout << "Dictionary: [";
    for (size_t i = 0; i < dictionary.size(); ++i) {
        std::cout << "\"" << dictionary[i] << "\"";
        if (i < dictionary.size() - 1) {
            std::cout << ", ";
        }
    }
    std::cout << "]\n";

    return 0;
}
