#ifndef FUNCTIONS_H
#define FUNCTIONS_H

#include <string>
#include <vector>

void toLowerCase(std::string& str);

bool isDuplicate(const std::vector<std::string>& dictionary, const std::string& word);

std::vector<std::string> createDictionary();

#endif 