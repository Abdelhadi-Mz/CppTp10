#include <iostream>
#include "personne.h"

Personne::Personne(const std::string& n, int a) {
    nom = n;
    age = a;
}

void Personne::afficher() const {
    std::cout << "Nom : " << nom << ", Age : " << age << std::endl;
}
