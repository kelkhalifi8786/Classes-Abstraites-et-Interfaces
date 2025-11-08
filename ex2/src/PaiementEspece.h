#ifndef PAIEMENTESPECE_H
#define PAIEMENTESPECE_H
#include "Paiement.h"

class PaiementEspece : public Paiement {
public:
    void effectuerPaiement(double montant) const override;
};

#endif
