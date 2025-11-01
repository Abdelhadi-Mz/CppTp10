#include <iostream>
#include "tableau.h"

Tableau::Tableau(int t) {
    taille = t;
    tab = new int[taille];
}

Tableau::~Tableau() {
    delete[] tab;
}

void Tableau::saisir() {
    for (int i = 0; i < taille; i++) {
        std::cout << "Entrez l'element " << i << " : ";
        std::cin >> tab[i];
    }
}

void Tableau::afficher() const {
    std::cout << "Tableau : ";
    for (int i = 0; i < taille; i++) {
        std::cout << tab[i] << " ";
    }
    std::cout << std::endl;
}
