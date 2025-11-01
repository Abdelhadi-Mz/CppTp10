#include <iostream>
#include <string>
#include "contact.h"

void supprimerContact(Contact** contacts, int& taille, const std::string& nom) {
    int index = -1;
    for (int i = 0; i < taille; ++i) {
        if (contacts[i]->getNom() == nom) {
            index = i;
            break;
        }
    }
    if (index == -1) {
        std::cout << "Contact non trouve.\n";
        return;
    }
    delete contacts[index];
    for (int i = index; i < taille - 1; ++i) {
        contacts[i] = contacts[i + 1];
    }
    taille--;
}

int main() {
    int n;
    std::cout << "Combien de contacts voulez-vous ajouter ? ";
    std::cin >> n;
    std::cin.ignore();

    Contact** carnet = new Contact*[n];
    int taille = 0;

    for (int i = 0; i < n; ++i) {
        std::string nom, tel, email;
        std::cout << "Nom du contact : ";
        std::getline(std::cin, nom);
        std::cout << "Telephone : ";
        std::getline(std::cin, tel);
        std::cout << "Email : ";
        std::getline(std::cin, email);

        carnet[taille++] = new Contact(nom, tel, email);
    }

    std::cout << "\nContacts saisis :\n";
    for (int i = 0; i < taille; ++i) {
        carnet[i]->afficher();
    }

    std::string nomASupprimer;
    std::cout << "\nNom du contact a supprimer : ";
    std::getline(std::cin, nomASupprimer);
    supprimerContact(carnet, taille, nomASupprimer);

    std::cout << "\nContacts aprws suppression :\n";
    for (int i = 0; i < taille; ++i) {
        carnet[i]->afficher();
    }

    for (int i = 0; i < taille; ++i) {
        delete carnet[i];
    }
    delete[] carnet;

    return 0;
}
