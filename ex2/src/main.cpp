#include "PaiementCarte.h"
#include "PaiementEspece.h"
#include <vector>
#include <iostream>

using namespace std;

int main() {
    vector<Paiement*> paiements;
    paiements.push_back(new PaiementCarte());
    paiements.push_back(new PaiementEspece());

    double montants[] = {100, 50};
    for (size_t i = 0; i < paiements.size(); i++)
        paiements[i]->effectuerPaiement(montants[i]);

    // libérer la mémoire
    for (auto p : paiements) delete p;

    return 0;
}
