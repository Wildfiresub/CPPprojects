#include <string>
#include <iostream>

namespace log_line {
std::string message(std::string line) {
    std::string output = line.substr((line.find(":"))+2);
    return output;
    // return the message
}

std::string log_level(std::string line) {
    std::string output = line.substr(1,(line.find(":"))-2);
    return output;
    // return the log level
}

std::string reformat(std::string line) {
    std::string output = message(line) + " (" + log_level(line) + ")";
    return output;
    // return the reformatted message
}
}  // namespace log_line
