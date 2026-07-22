#include "../include/search.h"

#include <iostream>

SearchEngine::SearchEngine(const std::vector<Document>& docs)
{
    documents = docs;

    index.build(documents);
}

void SearchEngine::search(const std::string& query)
{
    std::vector<int> results = index.search(query);

    if(results.empty())
    {
        std::cout << "\nNo documents found.\n";

        return;
    }

    std::cout << "\nFound "
              << results.size()
              << " document(s).\n\n";

    for(int id : results)
    {
        for(const Document& doc : documents)
        {
            if(doc.id == id)
            {
                std::cout << doc.title << '\n';
            }
        }
    }
}