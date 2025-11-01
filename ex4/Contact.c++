#include <iostream>
#include "contact.h"

Contact::Contact() : nom(""), telephone(""), email("") {}

Contact::Contact(const std::string& n, const std::string& t, const std::string& e)
    : nom(n), telephone(t), email(e) {}

void Contact::afficher() const {
    std::cout << "Nom : " << nom << ", Tel : " << telephone << ", Email : " << email << std::endl;
}

std::string Contact::getNom() const {
    return nom;
}
