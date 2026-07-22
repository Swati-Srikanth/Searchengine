#include "../include/search.h"

#include <iostream>

SearchEngine::SearchEngine(const std::vector<Document>& docs)
{
    documents = docs;

    index.build(documents);
}

void SearchEngine::search(const std::string& query)
{
    std::vector<int> ids = index.search(query);

    if(ids.empty())
    {
        std::cout << "\nNo documents found.\n";
        return;
    }

    std::vector<SearchResult> results =
        rankDocuments(documents,
                      ids,
                      query);

    std::cout << "\nFound "
              << results.size()
              << " document(s)\n\n";

    for(const SearchResult& result : results)
    {
        std::cout << result.document.title
                  << "\n";

        std::cout << "Score : "
                  << result.score
                  << "\n\n";
    }
}