#ifndef ADMINISTRATEUR_H
#define ADMINISTRATEUR_H
#include <string>

#include <Utilisateur.h>


class Administrateur : public Utilisateur
{
    public:
        // Constructeur
        Administrateur();
        Administrateur(const Administrateur& other);
        Administrateur(std::string i, std::string n, std::string p, std::string l, std::string mdp);

        // Destructeur
        ~Administrateur();

        // Autres methodes
        std::string getTypeString() override;

        // Attributs
    private:
};

#endif // ADMINISTRATEUR_H
