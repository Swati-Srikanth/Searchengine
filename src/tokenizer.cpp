#include "../include/tokenizer.h"

#include <algorithm>
#include <cctype>
#include <sstream>

std::vector<std::string> tokenize(const std::string& text)
{
    std::string cleaned = text;

    std::transform(
        cleaned.begin(),
        cleaned.end(),
        cleaned.begin(),
        [](unsigned char c)
        {
            return std::tolower(c);
        }
    );

    for (char& ch : cleaned)
    {
        if (!std::isalnum(static_cast<unsigned char>(ch)))
        {
            ch = ' ';
        }
    }

    std::stringstream stream(cleaned);

    std::vector<std::string> tokens;

    std::string word;

    while (stream >> word)
    {
        tokens.push_back(word);
    }

    return tokens;
}