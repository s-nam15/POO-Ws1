// Pour aller plus loin : et si on jouait ?

#include "Arme.hpp"

Arme::Arme(string nom, int bonusAttaque) {
    this->nom = nom;
    this->bonusAttaque = bonusAttaque;
}

int Arme::getBonus() {
    return bonusAttaque;
}

string Arme::getNom() {
    return nom;
}
