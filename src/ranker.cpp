#include "../include/ranker.h"
#include "../include/tokenizer.h"

#include <algorithm>

std::vector<SearchResult>
rankDocuments(const std::vector<Document>& documents,
              const std::vector<int>& ids,
              const std::string& query)
{
    std::vector<SearchResult> results;

    for (const Document& doc : documents)
    {
        bool exists = false;

        for (int id : ids)
        {
            if (doc.id == id)
            {
                exists = true;
                break;
            }
        }

        if (!exists)
        {
            continue;
        }

        std::vector<std::string> words =
            tokenize(doc.content);

        int score = 0;

        for (const std::string& word : words)
        {
            if (word == query)
            {
                score++;
            }
        }

        SearchResult result;

        result.document = doc;

        result.score = score;

        results.push_back(result);
    }

    std::sort(results.begin(),
              results.end(),
              [](const SearchResult& a,
                 const SearchResult& b)
              {
                  return a.score > b.score;
              });

    return results;
}