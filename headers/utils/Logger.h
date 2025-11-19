#ifndef LOG_H
#define LOG_H

#include <string>
#include <iostream>

class LogAcces {
    // Attributs
    std::string user;
    std::string action;
    std::string date;

public:
    // Constructeurs
    LogAcces(std::string u, std::string a);

    // Autres methodes
    void afficher() const;
};

#endif
