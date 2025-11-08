#include <iostream>
#include "PaiementCarte.h"

using namespace std;

void PaiementCarte::effectuerPaiement(double montant) const {
    cout << "Paiement de " << montant << " DH par carte bancaire." << endl;
}
