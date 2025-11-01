#include <iostream>
#include "personne.h"

int main() {
    Personne* p = new Personne("Abdel", 25);
    p->afficher();
    delete p;
    return 0;
}
