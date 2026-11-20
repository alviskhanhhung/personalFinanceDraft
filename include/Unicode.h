#ifndef UNICODE_H
#define UNICODE_H

#ifdef _WIN32
    #include <windows.h>
#endif
void Unicode_init() {
    #ifdef _WIN32
        SetConsoleOutputCP(CP_UTF8);
    #endif
}

#endif