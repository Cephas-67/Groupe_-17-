#ifndef APPLICATION_H
#define APPLICATION_H

class Application
{
    public:
        static void run();
    private:
        static void ecranConnexion();
        static void menuProfessionnel();
        static void menuAdmin();
        static void menuPatients();
        static void menuConsultations();
        static void creerPatient();
};

#endif
