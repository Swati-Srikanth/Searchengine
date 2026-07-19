#include <iostream>
#include "../include/document.h"

int main()
{
    Document doc;

    doc.id = 1;

    doc.title = "cpp.md";

    doc.content = "C++ is a fast programming language.";

    std::cout << "ID: " << doc.id << '\n';

    std::cout << "Title: " << doc.title << '\n';

    std::cout << "Content: " << doc.content << '\n';

    return 0;
}