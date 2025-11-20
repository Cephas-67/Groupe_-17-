#include "Patient.h"
#include <iostream>

using namespace std;

Patient::Patient()
{
    //ctor
}

Patient::Patient(const Patient& other)
{
    //ctor
}
Patient::Patient(string i, string n, string p, string dn, string s, string c):
    id(i), nom(n), prenom(p), dateNaissance(dn), sexe(s), contact(c)
{
    //ctor
}

Patient::~Patient()
{
    //dtor
}

string Patient::get_id() const
{
    return id;
}

string Patient::get_nom_complet() const
{
    return nom + " " + prenom;
}
