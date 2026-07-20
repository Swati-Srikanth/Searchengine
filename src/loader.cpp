#include "../include/loader.h"

#include <filesystem>
#include <iostream>

namespace fs = std::filesystem;

void loadDocuments(const std::string& folder)
{
    if (!fs::exists(folder))
    {
        std::cout << "Folder not found\n";
        return;
    }

    std::cout << "Scanning " << folder << "\n\n";

    for (const auto& entry :
         fs::recursive_directory_iterator(folder))
    {
        if (entry.is_regular_file() &&
            entry.path().extension() == ".txt")
        {
            std::cout << entry.path() << '\n';
        }
    }
}