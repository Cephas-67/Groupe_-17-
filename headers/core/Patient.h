#ifndef PATIENT_H
#define PATIENT_H

#include <string>
#include "DossierMedical.h"

class Patient {
    public:
        // constructeur
        Patient();
        Patient(const Patient& other);
        Patient(std::string i, std::string n, std::string p, std::string dn, std::string s, std::string c);

        // Destructeur
        ~Patient();

        // Accesseur
        std::string get_id() const;
        std::string get_nom() const;
        std::string get_prenom() const;
        std::string get_nom_complet() const;
        std::string get_dateNaissance() const;
        std::string get_sexe() const;
        std::string get_contact() const;
        DossierMedical& get_dossier() const;
        std::string get_MedecinTraitant() const;



        // mutateurs
        void set_id (std::string i);
        void set_nom (std::string n);
        void set_prenom (std::string p);
        void set_dateNaissance (std::string dn);
        void set_sexe (std::string s);
        void set_contact (std::string c);
        void set_dossier(DossierMedical d);
        void set_MedecinTraitant (std::string profId);

        // Autre methode
        void afficherInfosBase();

    private:
        std::string id;
        std::string nom;
        std::string prenom;
        std::string dateNaissance;
        std::string sexe;
        std::string contact;
        DossierMedical dossier;
        std::string idMedecinTraitant;
};

#endif
