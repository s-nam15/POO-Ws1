#include "../headers/Heros.hpp"
#include "../headers/Creature.hpp"
#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    srand(time(0)); // Motif de nombres aléatoires différent à chaque exécution du programme en utilisant le point de départ (seed)

    Heros h("Hrun", 100, 20);
    Creature c(50, 10, 5);

    h.affiche();
    c.affiche();

    while (h.estVivant() && c.estVivant()) {
        // Le héros attaque la créature
        int degat = h.attaque();
        c.subitDegat(degat);
        cout << "Hrun attaque la creature et inflige " << degat << " points de dégâts !" << endl;

        // Si la créature est morte, on sort
        if (!c.estVivant()) break;

        // La créature contre-attaque
        int degat2 = c.attaque();
        h.subitDegat(degat2);
        cout << "La creature contre-attaque et inflige " << degat2 << " points de dégâts !" << endl;

        cout << endl;
        h.affiche();
        c.affiche();
        cout << "-----------------------------" << endl;
    }

    cout << endl;
    if (h.estVivant())
        cout << h.getNom() << " a gagné !" << endl;
    else
        cout << "La creature a gagné !" << endl;

    return 0;
}

// g++ -Wall -Wextra -std=c++17 src/main.cpp src/Creature.cpp src/Heros.cpp -Iheaders -o main