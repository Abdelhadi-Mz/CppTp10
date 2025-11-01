#ifndef LIVRE_H
#define LIVRE_H
#include <string>

class Livre {
private:
    std::string titre;
    double prix;
public:
    Livre();
    Livre(const std::string& t, double p);
    void saisir();
    void afficher() const;
};

#endif
