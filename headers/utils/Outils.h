#ifndef OUTILS_H
#define OUTILS_H

#include <string>
#include <iostream>
#include <ctime>

#ifdef _WIN32
#include <windows.h>
#endif

namespace Outils {
    enum Color { DEFAULT = 7, BLUE = 9, GREEN = 10, RED = 12, YELLOW = 14, WHITE = 15 };

    void clearScreen();
    void pause();
    void setColor(Color c);
    std::string getCurrentDate();
    void printHeader(std::string title, Color c = BLUE);
    std::string readLine();
}

#endif
