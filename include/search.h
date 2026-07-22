#pragma once

#include <string>
#include <vector>

#include "document.h"
#include "indexer.h"

class SearchEngine
{
private:

    std::vector<Document> documents;

    InvertedIndex index;

public:

    SearchEngine(const std::vector<Document>& docs);

    void search(const std::string& query);

};