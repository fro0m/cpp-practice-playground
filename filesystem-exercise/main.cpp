#include <filesystem>
#include <iostream>
#include <vector>
#include <map>
#include <string>
#include <fstream>

namespace fs = std::filesystem;

class ProjectOrganizer {
private:
    fs::path base_path_;
    std::map<std::string, std::vector<fs::path>> categorized_files_;
    
public:
    ProjectOrganizer(const fs::path& base_path) : base_path_(base_path) {}
    
    // TODO: Implement scan_directory method
    void scan_directory(const fs::path& dir_path) {
        // TODO: Use fs::recursive_directory_iterator to scan all files
        // Categorize files by extension into categorized_files_ map
        // Categories: "cpp" (.cpp, .cc, .cxx), "headers" (.h, .hpp), 
        //           "text" (.txt, .md), "data" (.json, .xml, .csv), "other"
    }
    
    // TODO: Implement create_organized_structure method  
    void create_organized_structure() {
        // TODO: Create organized directory structure:
        // base_path_/organized/cpp/
        // base_path_/organized/headers/
        // base_path_/organized/text/  
        // base_path_/organized/data/
        // base_path_/organized/other/
        
        // Use fs::create_directories for nested directory creation
    }
    
    // TODO: Implement copy_files method
    void copy_files() {
        // TODO: Copy files to their respective organized directories
        // Use fs::copy_file with appropriate copy options
        // Handle potential errors with try-catch
    }
    
    // TODO: Implement generate_report method
    void generate_report() const {
        // TODO: Create a report file with:
        // - Total files processed
        // - Files per category
        // - Largest files in each category
        // - Directory structure summary
    }
    
    // TODO: Implement get_file_info method
    void get_file_info(const fs::path& file_path) const {
        // TODO: Display detailed file information:
        // - File size in bytes
        // - Last modification time
        // - File permissions
        // - File type (regular file, directory, symlink, etc.)
    }
    
    void print_statistics() const {
        std::cout << "\n=== File Statistics ===" << std::endl;
        for (const auto& [category, files] : categorized_files_) {
            std::cout << category << ": " << files.size() << " files" << std::endl;
        }
    }
};

// TODO: Implement utility functions
class FileUtils {
public:
    // TODO: Calculate directory size recursively
    static std::uintmax_t calculate_directory_size(const fs::path& dir_path) {
        // Use fs::recursive_directory_iterator and fs::file_size
    }
    
    // TODO: Find files by pattern (e.g., "*.cpp")
    static std::vector<fs::path> find_files_by_pattern(const fs::path& dir_path, 
                                                       const std::string& pattern) {
        // Find files matching the given pattern
        // For simplicity, just check if filename contains the pattern
    }
    
    // TODO: Get directory space information
    static void print_space_info(const fs::path& dir_path) {
        // Use fs::space to get capacity, free, and available space
        // Display in human-readable format (GB, MB, KB)
    }
    
    // TODO: Create backup of important files
    static void backup_files(const std::vector<fs::path>& files, 
                           const fs::path& backup_dir) {
        // Create backup directory and copy files with timestamp suffix
    }
};

// TODO: Create sample files for testing
void create_sample_files(const fs::path& test_dir) {
    // TODO: Create directory structure with sample files
    // test_dir/src/main.cpp
    // test_dir/src/utils.cpp  
    // test_dir/include/app.h
    // test_dir/include/utils.hpp
    // test_dir/docs/readme.txt
    // test_dir/docs/manual.md
    // test_dir/data/config.json
    // test_dir/data/users.xml
    // test_dir/misc/notes.txt
    
    // Use fs::create_directories and std::ofstream to create files
}

void cleanup_test_files(const fs::path& test_dir) {
    // TODO: Remove all created test files and directories
    // Use fs::remove_all for recursive removal
}

int main() {
    std::cout << "=== Project File Organizer ===" << std::endl;
    
    // TODO: Set up test environment
    fs::path test_directory = fs::current_path() / "test_project";
    
    try {
        // TODO: Create sample file structure
        std::cout << "Creating sample file structure..." << std::endl;
        create_sample_files(test_directory);
        
        // TODO: Initialize organizer and scan files
        ProjectOrganizer organizer(test_directory);
        std::cout << "\nScanning directory: " << test_directory << std::endl;
        organizer.scan_directory(test_directory);
        organizer.print_statistics();
        
        // TODO: Create organized structure
        std::cout << "\nCreating organized structure..." << std::endl;
        organizer.create_organized_structure();
        
        // TODO: Copy files to organized structure
        std::cout << "Copying files..." << std::endl;
        organizer.copy_files();
        
        // TODO: Generate report
        std::cout << "Generating report..." << std::endl;
        organizer.generate_report();
        
        // TODO: Test utility functions
        std::cout << "\n=== Utility Functions ===" << std::endl;
        
        auto dir_size = FileUtils::calculate_directory_size(test_directory);
        std::cout << "Directory size: " << dir_size << " bytes" << std::endl;
        
        auto cpp_files = FileUtils::find_files_by_pattern(test_directory, ".cpp");
        std::cout << "Found " << cpp_files.size() << " C++ files" << std::endl;
        
        FileUtils::print_space_info(fs::current_path());
        
        // TODO: Display file information for a sample file
        if (!cpp_files.empty()) {
            std::cout << "\nFile information for: " << cpp_files[0] << std::endl;
            organizer.get_file_info(cpp_files[0]);
        }
        
    } catch (const fs::filesystem_error& e) {
        std::cout << "Filesystem error: " << e.what() << std::endl;
    }
    
    // TODO: Cleanup test files
    std::cout << "\nCleaning up test files..." << std::endl;
    cleanup_test_files(test_directory);
    
    std::cout << "File organization completed!" << std::endl;
    return 0;
}