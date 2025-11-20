#ifndef DATABASE_H
#define DATABASE_H
#include <vector>
#include "Utilisateur.h"
#include "Patient.h"
#include "Consultation.h"
#include "Antecedent.h"
#include "Logger.h"

class Database
{
    public:
        // Attributs public et static de sauvegarde d'instance
        static std::vector<Utilisateur*> utilisateurs;
        static std::vector<Patient> patients;
        static std::vector<Consultation> consultations;
        static std::vector<Antecedent> antecedents;
        static std::vector<LogAcces> Logsysteme;
        static Utilisateur* utilisateurConnecte;

        // Methode
        static void initDonnees();
        static void charger();
        static void sauvegarder();
        static void ajouterLog(std::string action);
        static Patient* trouverPatient(std::string idOrName);
        static void nettoyerMemoire();

    protected:

    private:
};

#endif // DATABASE_H
