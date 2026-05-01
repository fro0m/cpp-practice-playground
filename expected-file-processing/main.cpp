#include <expected>
#include <iostream>
#include <string>
#include <vector>
#include <fstream>
#include <sstream>

enum class FileError {
    NotFound,
    PermissionDenied,
    ReadError,
    EmptyFile
};

enum class ParseError {
    InvalidFormat,
    InvalidNumber,
    MissingData
};

// TODO: Implement read_file_content
std::expected<std::string, FileError> read_file_content(const std::string& filename) {
    // Simulate different file scenarios based on filename
    if (filename == "missing.txt") {
        return std::unexpected(FileError::NotFound);
    }
    if (filename == "protected.txt") {
        return std::unexpected(FileError::PermissionDenied);
    }
    if (filename == "empty.txt") {
        return std::unexpected(FileError::EmptyFile);
    }
    if (filename == "corrupted.txt") {
        return std::unexpected(FileError::ReadError);
    }
    
    // Simulate successful read
    return "10,20,30,40,50";
}

// TODO: Implement parse_numbers
std::expected<std::vector<int>, ParseError> parse_numbers(const std::string& content) {
    // TODO: Parse comma-separated numbers
    // Return ParseError::InvalidFormat for malformed input
    // Return ParseError::InvalidNumber for non-numeric values
    // Return ParseError::MissingData for empty content
}

// TODO: Implement calculate_statistics
std::expected<std::tuple<double, int, int>, std::string> calculate_statistics(const std::vector<int>& numbers) {
    // TODO: Calculate average, min, max
    // Return error string if vector is empty
    // Return tuple of (average, min, max) on success
}

// TODO: Implement process_file - chain all operations
std::expected<std::string, std::string> process_file(const std::string& filename) {
    // TODO: Chain read_file_content -> parse_numbers -> calculate_statistics
    // Convert all errors to string for unified error handling
    // Return formatted result string on success
}

std::string error_to_string(FileError error) {
    switch (error) {
        case FileError::NotFound: return "File not found";
        case FileError::PermissionDenied: return "Permission denied";
        case FileError::ReadError: return "Read error";
        case FileError::EmptyFile: return "File is empty";
    }
    return "Unknown file error";
}

std::string error_to_string(ParseError error) {
    switch (error) {
        case ParseError::InvalidFormat: return "Invalid format";
        case ParseError::InvalidNumber: return "Invalid number";
        case ParseError::MissingData: return "Missing data";
    }
    return "Unknown parse error";
}

int main() {
    std::vector<std::string> test_files = {
        "data.txt",      // Success case
        "missing.txt",   // File not found
        "protected.txt", // Permission denied
        "empty.txt",     // Empty file
        "corrupted.txt"  // Read error
    };
    
    for (const auto& filename : test_files) {
        std::cout << "Processing " << filename << ":\n";
        auto result = process_file(filename);
        
        if (result) {
            std::cout << "SUCCESS: " << *result << "\n";
        } else {
            std::cout << "ERROR: " << result.error() << "\n";
        }
        std::cout << "\n";
    }
    
    return 0;
}