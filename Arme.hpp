// Pour aller plus loin : et si on jouait ?

#include <iostream>
#include <string>

using namespace std;

class Arme {
private:
    string nom;
    int bonusAttaque;

public:
    Arme(string nom, int bonusAttaque);
    int getBonus();
    string getNom();
};
