#include <iostream>
#include <string>
#include "Antecedent.h"
#include "Outils.h"

using namespace std;



Antecedent::Antecedent()
{
    //ctor
}

Antecedent::Antecedent(const Antecedent &other)
{
    //ctor
}

Antecedent::Antecedent(string t, string d, string g) : type(t), description(d), gravite(g)
{
    date = Outils::getCurrentDate();
}

Antecedent::~Antecedent()
{
    //dtor
}
