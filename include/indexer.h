#pragma once

#include <unordered_map>
#include <vector>
#include <string>

#include "document.h"

class InvertedIndex
{
private:

    std::unordered_map<std::string, std::vector<int>> index;


public:

    void build(const std::vector<Document>& documents);

    void printIndex();

    std::vector<int> search(const std::string& word);
};