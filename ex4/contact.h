#ifndef CONTACT_H
#define CONTACT_H

#include <string>

class Contact {
private:
    std::string nom;
    std::string telephone;
    std::string email;
public:
    Contact();
    Contact(const std::string& n, const std::string& t, const std::string& e);
    void afficher() const;
    std::string getNom() const;
};

#endif
