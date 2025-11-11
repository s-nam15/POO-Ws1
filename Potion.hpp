// Pour aller plus loin : et si on jouait ?

#include <iostream>
#include <string>

using namespace std;

class Potion {
private:
    string nom;
    int soin;

public:
    Potion(string nom, int soin);
    int getSoin();
    string getNom();
};