#include "Logger.h"
#include "Outils.h"

using namespace std;

LogAcces::LogAcces(string u, string a) : user(u), action(a) {
    date = Outils::getCurrentDate();
}

void LogAcces::afficher() const {
    cout << "[" << date << "] " << user << " : " << action << endl;
}
