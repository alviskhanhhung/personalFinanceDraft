#ifndef UNICODE_H
#define UNICODE_H
#include <iostream>
#ifdef _WIN32
    #include <windows.h>
#endif
inline void Unicode_init() {
    #ifdef _WIN32
        SetConsoleOutputCP(CP_UTF8);
        SetConsoleCP(CP_UTF8);
    #endif
}

#endif