// Pour aller plus loin : et si on jouait ?
// Interface en ligne de commande permettant à un joueur de contrôler le héros avec les armes et les potions magiques

#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>

#include "Heros.hpp"
#include "Creature.hpp"
#include "Arme.hpp"
#include "Potion.hpp"

using namespace std;

int main() {
    srand(time(0));

    Heros h("Hrun", 100, 20);
    Creature c(50, 10, 5);

    // Un conteneur capable de stocker plusieurs objets en séquence
    vector<Arme> armes = { Arme("Épée", 10), Arme("Hache", 15) };
    vector<Potion> potions = { Potion("Potion petite", 20), Potion("Potion grande", 50) };

    cout << "=== Début du combat ===" << endl;
    h.affiche();
    c.affiche();

    // On demande à utilisateur
    while (h.estVivant() && c.estVivant()) {
        cout << "\nQue voulez-vous faire ?" << endl;
        cout << "1. Attaquer" << endl;
        cout << "2. Utiliser une arme" << endl;
        cout << "3. Boire une potion" << endl;

        int choix;
        cin >> choix;

        switch (choix) {
            case 1: {
                int degat = h.attaque();
                c.subitDegat(degat);
                cout << h.getNom() << " attaque et inflige " << degat << " points de dégâts !" << endl;
                break;
            }
            case 2: {
                cout << "Choisissez une arme :" << endl;
                for (int i = 0; i < 2; i++)
                    cout << i+1 << ". " << armes[i].getNom() << " (+" << armes[i].getBonus() << " PA)" << endl;
                int idx; cin >> idx; // Utilisateur saisie l'arme 1 ou 2
                int degat = h.attaque() + armes[idx-1].getBonus();
                c.subitDegat(degat);
                cout << h.getNom() << " attaque avec " << armes[idx-1].getNom()
                     << " et inflige " << degat << " points de dégâts !" << endl;
                break;
            }
            case 3: {
                cout << "Choisissez une potion :" << endl;
                for (int i = 0; i < 2; i++)
                    cout << i+1 << ". " << potions[i].getNom() << " (soin " << potions[i].getSoin() << ")" << endl;
                int idx; cin >> idx; // Utilisateur saisie la potion 1 ou 2
                h.subitDegat(-potions[idx-1].getSoin()); // On met - car pv -= degat; dans méthode subitDegat comme ça devient +
                cout << h.getNom() << " boit " << potions[idx-1].getNom()
                     << " et récupère " << potions[idx-1].getSoin() << " PV !" << endl;
                break;
            }
            default:
                cout << "Choix invalide !" << endl;
                continue; // // Éviter passer à l'attaque de creature lorsque l'utilisateur fait un mauvais choix
        }

        if (!c.estVivant()) break;

        int degatC = c.attaque();
        h.subitDegat(degatC);
        cout << "La créature contre-attaque et inflige " << degatC << " points de dégâts !" << endl;

        cout << "\n--- État actuel ---" << endl;
        h.affiche();
        c.affiche();
        cout << "------------------" << endl;
    }

    cout << "\n=== Fin du combat ===" << endl;
    if (h.estVivant())
        cout << h.getNom() << " a gagné !" << endl;
    else
        cout << "La créature a gagné !" << endl;

    return 0;
}


// g++ -Wall -Wextra -std=c++17 src/main1.cpp src/Creature.cpp src/Heros.cpp src/Arme.cpp src/Potion.cpp -Iheaders -o main