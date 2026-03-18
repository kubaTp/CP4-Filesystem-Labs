#include <iostream>
#include <filesystem>

int main()
{
    std::filesystem::path p("data/report.txt");

    std::cout << "Original path: " << p << "\n";
    std::cout << "Filename: " << p.filename() << "\n";
    std::cout << "Stem: " << p.stem() << "\n";
    std::cout << "Extension: " << p.extension() << "\n";
    std::cout << "Parent: " << p.parent_path() << "\n";

    std::filesystem::path backup =
        std::filesystem::path("backup") / p.filename();

    std::cout << "Backup path: " << backup << "\n";

    return 0;
}