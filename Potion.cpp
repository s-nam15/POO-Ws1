// Pour aller plus loin : et si on jouait ?

#include "Potion.hpp"

Potion::Potion(string nom, int soin) {
    this->nom = nom;
    this->soin = soin;
}

int Potion::getSoin() {
    return soin;
}

string Potion::getNom() {
    return nom;
}
