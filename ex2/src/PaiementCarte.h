#ifndef PAIEMENTCARTE_H
#define PAIEMENTCARTE_H
#include "Paiement.h"

class PaiementCarte : public Paiement {
public:
    void effectuerPaiement(double montant) const override;
};

#endif
