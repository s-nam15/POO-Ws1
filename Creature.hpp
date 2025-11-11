class Creature {
private:
    int pv; // Point de vie
    int pa; // Point d'attaque
    int niveau;

public:
    Creature();
    Creature(int pv, int pa, int niveau);
    void affiche();
    int attaque();
    void subitDegat(int degat);
    bool estVivant();
};