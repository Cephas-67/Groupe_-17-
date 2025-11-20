#include <iostream>
#include "Utilisateur.h"
#include <string>

using namespace std;

// --- Classe Utilisateur ---
Utilisateur::Utilisateur()
{
    //ctor
}
Utilisateur::Utilisateur(string i, string n, string p, string l, string mdp, Role r) : id(i), nom(n), prenom(p), login(l), motDePasse(mdp), role(r)
{

}

Utilisateur::~Utilisateur()
{
    //dtor
}

Utilisateur::Utilisateur(const Utilisateur& other)
{
    //copy ctor
}

string Utilisateur::get_login() const
{
    return login;
}
