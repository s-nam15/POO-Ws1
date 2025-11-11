#include <iostream>
#include <string> // Pour le type string 

using namespace std; // Au lieu d'écrire chaque fois std::string

class Heros {
private:
    string nom;
    int pv; // Point de vie
    int pa; // Point d'attaque

public:
    Heros();
    Heros(string nom, int pv, int pa);
    void affiche();
    int attaque();
    void subitDegat(int degat);
    bool estVivant();
    string getNom(); // Pour afficher le nom d'héro quand il a gagné
};