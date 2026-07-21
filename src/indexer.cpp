#include "../include/indexer.h"
#include "../include/tokenizer.h"

#include <iostream>
#include <algorithm>


void InvertedIndex::build(const std::vector<Document>& documents)
{

    for(const Document& doc : documents)
    {

        std::vector<std::string> words = tokenize(doc.content);


        for(const std::string& word : words)
        {

            auto& docList = index[word];


            if(std::find(docList.begin(),
                         docList.end(),
                         doc.id) == docList.end())
            {
                docList.push_back(doc.id);
            }

        }

    }

}



void InvertedIndex::printIndex()
{

    for(auto& pair : index)
    {

        std::cout << pair.first << " : ";


        for(int id : pair.second)
        {
            std::cout << id << " ";
        }


        std::cout << "\n";
    }

}



std::vector<int> InvertedIndex::search(const std::string& word)
{

    if(index.find(word) != index.end())
    {
        return index[word];
    }


    return {};

}