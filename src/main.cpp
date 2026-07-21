#include <iostream>
#include <vector>

#include "../include/document.h"
#include "../include/loader.h"
#include "../include/indexer.h"


int main()
{

    std::vector<Document> documents =
        loadDocuments("data/sample_docs");


    std::cout << "Documents Loaded : "
              << documents.size()
              << "\n\n";


    InvertedIndex index;


    index.build(documents);


    std::cout << "========= INVERTED INDEX =========\n\n";


    index.printIndex();


    return 0;
}