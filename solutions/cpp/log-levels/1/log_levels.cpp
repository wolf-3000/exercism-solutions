#include <string>

namespace log_line {
std::string message(std::string line) {
    int pos = line.find(":");
    return line.substr(pos + 2);
    // return the message
}

std::string log_level(std::string line) {
    int open = line.find("[");
    int closing = line.find("]");
    return line.substr(open + 1,closing - (open + 1));
    // return the log level
}

std::string reformat(std::string line) {
    int pos_string = line.find(":");
    int pos_log_level = line.find("[");
    int pos_log_level2 = line.find("]");
    std::string first = line.substr(pos_string + 2);
    std::string second = line.substr(pos_log_level + 1,pos_log_level2 -      (pos_log_level+1));
    return first + " (" + second  + ")";
    // return the reformatted message
}
}  // namespace log_line
