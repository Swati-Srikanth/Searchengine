#include <iostream>
#include <vector>

#include "../include/document.h"
#include "../include/loader.h"
#include "../include/tokenizer.h"

int main()
{
    std::vector<Document> documents = loadDocuments("data/sample_docs");

    std::cout << "Documents Loaded : "
              << documents.size()
              << "\n\n";

    for (const Document& document : documents)
    {
        std::cout << "=====================================\n";

        std::cout << "Document : "
                  << document.title
                  << "\n\n";

        std::vector<std::string> tokens = tokenize(document.content);

        for (const std::string& token : tokens)
        {
            std::cout << token << '\n';
        }

        std::cout << '\n';
    }

    return 0;
}