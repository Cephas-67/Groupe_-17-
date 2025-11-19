#include <iostream>
#include "Consultation.h"
#include "Outils.h"
#include <string>

using namespace std;

Consultation::Consultation()
{
    //ctor
}

Consultation::Consultation(const Consultation& other)
{
    //copy ctor
}

Consultation::Consultation(string id, string pId, string profId, string profNom, string m, string obs)
    : consultationId(id), idPatient(pId), idProfessionnel(profId), nomProfessionnel(profNom), motif(m), observations(obs)
{
    date = Outils::getCurrentDate();
}

Consultation::~Consultation()
{
    //dtor
}

