#include "../headers/Creature.hpp"
#include <iostream>
#include <cstdlib> // Pour random(), srand()
#include <ctime> // Pour time()

using namespace std;

Creature::Creature(){
    pv = 50;
    pa = 10;
    niveau = 5;
}

Creature::Creature(int pv, int pa, int niveau){
    this->pv = pv;
    this->pa = pa;
    this->niveau = niveau;
}

void Creature::affiche() {
    cout << "Creature - PV: " << pv << ", PA: " << pa << ", Niveau: " << niveau << endl;
}

int Creature::attaque() {
    int variation = rand() % 6; // Variation entre 0 et 5 (donc 10 ~ 15)
    return pa + variation; // Point d'attaque de base (10) + dégâts supplémentaires aléatoires
}

void Creature::subitDegat(int degat) {
    pv -= degat;
    if (pv < 0) pv = 0;
}

bool Creature::estVivant() {
    return pv > 0;
}
