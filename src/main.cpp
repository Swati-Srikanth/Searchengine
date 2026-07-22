#include <iostream>
#include <vector>
#include <string>

#include "../include/document.h"
#include "../include/loader.h"
#include "../include/search.h"

int main()
{
    std::vector<Document> documents =
        loadDocuments("data/sample_docs");

    std::cout << "Documents Loaded : "
              << documents.size()
              << "\n";

    SearchEngine searchEngine(documents);

    while (true)
    {
        std::string query;

        std::cout << "\nSearch > ";

        std::getline(std::cin, query);

        if (query == "exit")
        {
            break;
        }

        searchEngine.search(query);
    }

    return 0;
}