#include <iostream>
#include "livre.h"

Livre::Livre() : titre(""), prix(0.0) {}

Livre::Livre(const std::string& t, double p) : titre(t), prix(p) {}

void Livre::saisir() {
    std::cout << "Titre du livre : ";
    std::getline(std::cin, titre);
    std::cout << "Prix du livre : ";
    std::cin >> prix;
    std::cin.ignore(); 
}

void Livre::afficher() const {
    std::cout << "Titre : " << titre << ", Prix : " << prix << "EUR" << std::endl;
}
