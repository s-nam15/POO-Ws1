#include "../headers/Heros.hpp"
#include <iostream>
#include <cstdlib> // pour random(), srand()
#include <ctime> // pour time()

using namespace std;

Heros::Heros(){
    nom = "Nam";
    pv = 100;
    pa = 20;
}

Heros::Heros(string nom, int pv, int pa) {
    this->nom = nom;
    this->pv = pv;
    this->pa = pa;
}

void Heros::affiche() {
    cout << "Heros - Nom: " << nom << ", PV: " << pv << ", PA " << pa << endl;
}

int Heros::attaque() {
    int variation = rand() % 11; // Variation entre 0 et 10 (donc 20 ~ 30)
    return pa + variation; // Point d'attaque de base (20) + dégâts supplémentaires aléatoires
}

void Heros::subitDegat(int degat) {
    pv -= degat;
    if (pv < 0) pv = 0;
}

bool Heros::estVivant() {
    return pv > 0;
}

string Heros::getNom() {
    return nom;
}