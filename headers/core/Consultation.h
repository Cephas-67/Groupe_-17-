#ifndef CONSULTATION_H
#define CONSULTATION_H


class Consultation
{
    public:
        // Constructeurs
        Consultation();
        Consultation(const Consultation& other);
        Consultation(std::string id, std::string pId, std::string profId, std::string profNom, std::string m, std::string obs);

        // Destructeurs
        ~Consultation();

        // Accesseurs
        std::string get_consultationId() const;
        std::string get_date() const;
        std::string get_idPatient() const;
        std::string get_idProfessionnel() const;
        std::string get_nomProfessionnel() const;
        std::string get_motif() const;
        std::string get_observations() const;

        // Mutateurs
        void set_consultationId(std::string val);
        void set_date(std::string val);
        void set_idPatient(std::string val);
        void set_idProfessionnel(std::string val);
        void set_nomProfessionnel(std::string val);
        void set_motif(std::string val);
        void set_observations(std::string val);

        // Autres methodes
        void afficher_details();

    // Attributs
    private:
        std::string consultationId;
        std::string date;
        std::string idPatient;
        std::string idProfessionnel;
        std::string nomProfessionnel;
        std::string motif;
        std::string observations;
};

#endif // CONSULTATION_H
