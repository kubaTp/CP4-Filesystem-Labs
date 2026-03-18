#include <iostream>
#include <filesystem>

int main()
{
    std::filesystem::path root("projects");

    std::cout << "Top-level entries:\n";

    for (const std::filesystem::directory_entry& entry :
        std::filesystem::directory_iterator(root))
    {
        std::cout << entry.path() << "\n";
    }

    std::cout << "\nAll files:\n";

    int fileCount = 0;

    for (const std::filesystem::directory_entry& entry :
        std::filesystem::recursive_directory_iterator(root))
    {
        if (std::filesystem::is_regular_file(entry.path()))
        {
            std::cout << entry.path() << "\n";
            fileCount++;
        }
    }

    std::cout << "\nTotal files: " << fileCount << "\n";

    return 0;
}