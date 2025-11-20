#include "Database.h"

using namespace std;

// Définition des membres statiques
vector<Utilisateur*> Database::utilisateurs;
vector<Patient> Database::patients;
vector<Consultation> Database::consultations;
vector<Antecedent> Database::antecedents;
vector<LogAcces> Database::Logsysteme;
Utilisateur* Database::utilisateurConnecte = nullptr;

void Database::initDonnees()
{

}

void Database::charger()
{
    //charger les données sauvegardés
}

void Database::ajouterLog(string action)
{
    if(utilisateurConnecte) {
        Logsysteme.push_back(LogAcces(utilisateurConnecte->get_login(), action));
    }
}

Patient* Database::trouverPatient(string idOrName) {
    for(auto &p : patients) {
        if(p.get_id() == idOrName || p.get_nom_complet().find(idOrName) != string::npos) {
            return &p;
        }
    }
    return nullptr;
}

void Database::nettoyerMemoire() {
    for(auto u : utilisateurs) delete u;
}
