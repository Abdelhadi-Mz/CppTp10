#ifndef PERSONNE_H
#define PERSONNE_H
#include <string>

class Personne {
private:
    std::string nom;
    int age;
public:
    Personne(const std::string& n, int a);
    void afficher() const;
};

#endif
