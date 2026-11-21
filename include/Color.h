#ifndef COLOR_H
#define COLOR_H

#include <string>

namespace Color {
    const std::string RESET     = "\033[0m";
    const std::string BOLD      = "\033[1m";
    const std::string UNDERLINE = "\033[4m";
    const std::string DIM       = "\033[2m";
    const std::string ITALIC    = "\033[3m";   //  in nghiêng

    const std::string RED       = "\033[31m";
    const std::string GREEN     = "\033[32m";
    const std::string YELLOW    = "\033[33m";
    const std::string BLUE      = "\033[34m";
    const std::string MAGENTA   = "\033[35m";
    const std::string CYAN      = "\033[36m";
    const std::string WHITE     = "\033[37m";   

    const std::string GRAY      = "\033[90m";
    const std::string B_RED     = "\033[91m";
    const std::string B_GREEN   = "\033[92m";
    const std::string B_YELLOW  = "\033[93m";
    const std::string B_CYAN    = "\033[96m";
}

#endif