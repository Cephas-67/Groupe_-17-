#include <iostream>
#include "ProfessionnelSante.h"
#include <string>

using namespace std;

ProfessionnelSante::ProfessionnelSante()
{
    //ctor
}

ProfessionnelSante::ProfessionnelSante(const ProfessionnelSante& other)
{
    //copy ctor
}

ProfessionnelSante::ProfessionnelSante(string i, string n, string p, string l, string mdp, string spec, string serv)
    : Utilisateur(i, n, p, l, mdp, Role::PROFESSIONNEL), specialite(spec), service(serv)
{
    //ctor
}

ProfessionnelSante::~ProfessionnelSante()
{
    //dtor
}


string ProfessionnelSante::getTypeString()
{
    return "Professionnel de Santé (" + specialite + ")";
}
