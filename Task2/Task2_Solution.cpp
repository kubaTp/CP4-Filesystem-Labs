#include <iostream>
#include <filesystem>

int main()
{
    std::filesystem::path archiveDir("archive");
    std::filesystem::path sourceFile("data/report.txt");

    if (!std::filesystem::exists(sourceFile))
    {
        std::cout << "Source file does not exist\n";
        return 1;
    }

    if (!std::filesystem::exists(archiveDir))
    {
        std::filesystem::create_directory(archiveDir);
    }

    std::filesystem::path copiedFile = archiveDir / "report.txt";

    std::filesystem::copy_file(
        sourceFile,
        copiedFile,
        std::filesystem::copy_options::overwrite_existing
    );

    std::filesystem::path renamedFile = archiveDir / "report_backup.txt";

    std::filesystem::rename(copiedFile, renamedFile);

    std::cout << "File size: "
        << std::filesystem::file_size(renamedFile)
        << " bytes\n";

    if (std::filesystem::exists("temp"))
    {
        std::filesystem::remove_all("temp");
    }

    return 0;
}