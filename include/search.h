#pragma once

#include <vector>
#include <string>

#include "document.h"
#include "indexer.h"
#include "ranker.h"

class SearchEngine
{
private:

    std::vector<Document> documents;

    InvertedIndex index;

public:

    SearchEngine(const std::vector<Document>& docs);

    void search(const std::string& query);
};