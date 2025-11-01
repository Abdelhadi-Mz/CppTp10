#include <iostream>
#include "livre.h"

int main() {
    int n;
    std::cout << "Combien de livres voulez-vous creer ? ";
    std::cin >> n;
    std::cin.ignore(); // pour consommer le retour chariot

    Livre* livres = new Livre[n];

    for (int i = 0; i < n; ++i) {
        std::cout << "Livre " << i + 1 << " :" << std::endl;
        livres[i].saisir();
    }

    std::cout << "\nLivres saisis :\n";
    for (int i = 0; i < n; ++i) {
        livres[i].afficher();
    }

    delete[] livres;

    return 0;
}
