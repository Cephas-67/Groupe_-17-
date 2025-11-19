#ifndef ANTECEDENT_H
#define ANTECEDENT_H


class Antecedent
{
    public:
        // Constructeurs
        Antecedent();
        Antecedent(const Antecedent &other);
        Antecedent(std::string t, std::string d, std::string g);

        // Destructeurs
        ~Antecedent();

        // Accesseurs
        std::string get_type() const;
        std::string get_date() const;
        std::string get_description() const;
        std::string get_gravite() const;

        // Mutateurs
        void set_type(std::string val);
        void set_date(std::string val);
        void set_description(std::string val);
        void set_gravite(std::string val);

        // Autres méthodes
        void afficher();

    // Attributs
    private:
        std::string type;
        std::string date;
        std::string description;
        std::string gravite;
};

#endif // ANTECEDENT_H
