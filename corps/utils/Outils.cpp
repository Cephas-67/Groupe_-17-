#include "Outils.h"
#include <cstdio>

using namespace std;

namespace Outils {
    void clearScreen() {
        #ifdef _WIN32
            system("cls");
        #else
            system("clear");
        #endif
    }

    void pause() {
        cout << "\nAppuyez sur Entrée pour continuer...";
        cin.ignore(10000, '\n');
        cin.get();
    }

    void setColor(Color c) {
        #ifdef _WIN32
            SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), c);
        #endif
    }

    string getCurrentDate() {
        time_t now = time(0);
        tm *ltm = localtime(&now);
        char buffer[20];
        sprintf(buffer, "%02d/%02d/%04d", ltm->tm_mday, 1 + ltm->tm_mon, 1900 + ltm->tm_year);
        return string(buffer);
    }

    void printHeader(string title, Color c) {
        clearScreen();
        setColor(c);
        cout << "====================================================" << endl;
        cout << "   MEDIPASS - " << title << endl;
        cout << "====================================================" << endl;
        setColor(DEFAULT);
        cout << endl;
    }

    string readLine() {
        string input;
        getline(cin, input);
        return input;
    }
}
