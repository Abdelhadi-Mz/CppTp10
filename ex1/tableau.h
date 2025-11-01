#ifndef TABLEAU_H
#define TABLEAU_H

class Tableau {
private:
    int* tab;
    int taille;
public:
    Tableau(int t);
    ~Tableau();
    void saisir();
    void afficher() const;
};

#endif
