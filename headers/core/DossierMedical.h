#ifndef DOSSIERMEDICAL_H
#define DOSSIERMEDICAL_H
#include <vector>
#include "Consultation.h"
#include "Antecedent.h"


class DossierMedical
{
    public:
        // Constructeurs
        DossierMedical();
        DossierMedical(const DossierMedical& other);

        // Destructeurs
        ~DossierMedical();

        // Accesseurs
        std::vector<Consultation> get_consultations() const;
        std::vector<Antecedent> get_antecedents() const;

        // Mutateurs
        void set_consultations(std::vector<Consultation> val);
        void set_antecedents(std::vector<Antecedent> val);

        // Autres methodes
        void ajouterConsultation(Consultation c);
        void ajouterAntecedent(Antecedent a);
        const std::vector<Consultation>& getHistorique() const;
        void afficher();

    // Attributs
    private:
        std::vector<Consultation> consultations;
        std::vector<Antecedent> antecedents;
};

#endif // DOSSIERMEDICAL_H
