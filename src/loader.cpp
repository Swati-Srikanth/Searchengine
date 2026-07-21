#include "../include/loader.h"

#include <filesystem>
#include <fstream>
#include <sstream>

namespace fs = std::filesystem;

std::vector<Document> loadDocuments(const std::string& folder)
{
    std::vector<Document> documents;

    int currentId = 1;

    for (const auto& entry : fs::directory_iterator(folder))
    {
        if (!entry.is_regular_file())
        {
            continue;
        }

        std::ifstream file(entry.path());

        if (!file)
        {
            continue;
        }

        std::stringstream buffer;

        buffer << file.rdbuf();

        Document document;

        document.id = currentId++;

        document.title = entry.path().filename().string();

        document.content = buffer.str();

        documents.push_back(document);
    }

    return documents;
}