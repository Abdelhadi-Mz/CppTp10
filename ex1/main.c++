#include <iostream>
#include "tableau.h"

int main() {
    int taille;
    std::cout << "Entrez la taille du tableau : ";
    std::cin >> taille;

    Tableau t(taille);
    t.saisir();
    t.afficher();

    return 0;
}
