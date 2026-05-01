#include <iostream>
#include <string>
#include <fstream>

// TODO: Implement logging policies:
// ConsoleLogger - logs to std::cout with "[Console]" prefix
// FileLogger - logs to "app.log" with "[File]" prefix
// NullLogger - does nothing (zero overhead)

// TODO: Implement formatting policies:
// SimpleFormatter - just returns the message as-is
// TimestampFormatter - adds "[TIMESTAMP] " prefix to message
// VerboseFormatter - adds "[LEVEL: INFO] " prefix to message

// TODO: Create Logger template class:
// template<typename LogPolicy, typename FormatPolicy>
// class Logger {
//   public:
//     static void log(const std::string& message);
// };
// 
// The log() method should format with FormatPolicy then output with LogPolicy

// TODO: Create type aliases for common configurations:
// using ConsoleLog = Logger<ConsoleLogger, SimpleFormatter>;
// using VerboseLog = Logger<ConsoleLogger, VerboseFormatter>;
// using ProductionLog = Logger<FileLogger, TimestampFormatter>;
// using NoLog = Logger<NullLogger, SimpleFormatter>;

int main() {
    std::cout << "=== Policy-Based Logging Demo ===\n\n";
    
    ConsoleLog::log("Application started");
    VerboseLog::log("Configuration loaded");
    ProductionLog::log("Database connected");
    NoLog::log("This will not appear");
    
    std::cout << "\nLog messages sent with different policies" << std::endl;
    
    return 0;
}