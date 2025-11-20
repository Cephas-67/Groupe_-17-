#ifndef UTILISATEUR_H
#define UTILISATEUR_H
#include<string>

enum Role { PROFESSIONNEL, ADMINISTRATEUR };

class Utilisateur
{
    public:
        // Constructeur
        Utilisateur();
        Utilisateur(const Utilisateur& other);
        Utilisateur(std::string i, std::string n, std::string p, std::string l, std::string mdp, Role r);

        // Destructeurs
        ~Utilisateur();

        // Accesseurs
        std::string get_id() const;
        std::string get_nom() const;
        std::string get_prenom() const;
        std::string get_nom_complet() const;
        std::string get_login() const;
        std::string get_motDePasse() const;
        Role get_role() const;


        // mutateurs
        void set_id (std::string i);
        void set_nom (std::string n);
        void set_prenom (std::string p);
        void set_role (Role r);
        void set_login (std::string l);
        void set_motDePasse (std::string mdp);

        // autres méthodes
        bool verifierMotDePasse(std::string mdp);
        virtual std::string getTypeString() = 0;

        // attributs
    protected:
        std::string nom;
        std::string prenom;
        std::string id;
        std::string login;
        std::string motDePasse;
        Role role;
};

#endif // UTILISATEUR_H
