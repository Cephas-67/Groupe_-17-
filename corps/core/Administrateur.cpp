#include <iostream>
#include "Administrateur.h"
#include <string>

using namespace std;

Administrateur::Administrateur()
{
    //ctor
}

Administrateur::Administrateur(string i, string n, string p, string l, string mdp)
    : Utilisateur(i, n, p, l, mdp, Role::ADMINISTRATEUR)
{
    //ctor
}


Administrateur::Administrateur(const Administrateur& other)
{
    //copy ctor
}

Administrateur::~Administrateur()
{
    //dtor
}

string Administrateur::getTypeString()
{
    return "Administrateur Système";
}

