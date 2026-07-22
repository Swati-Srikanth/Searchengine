#pragma once

#include <vector>
#include <string>

#include "document.h"

struct SearchResult
{
    Document document;

    int score;
};

std::vector<SearchResult>
rankDocuments(const std::vector<Document>& documents,
              const std::vector<int>& ids,
              const std::string& query);