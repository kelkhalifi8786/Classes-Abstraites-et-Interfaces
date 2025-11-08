#ifndef DOSSIER_H
#define DOSSIER_H

#include "NoeudFichier.h"
#include <vector>
#include <string>

class Dossier : public NoeudFichier {
private:
    std::string nomDossier;
    std::vector<NoeudFichier*> enfants;
public:
    Dossier(const std::string& n) : nomDossier(n) {}

    void ajouter(NoeudFichier* n) { enfants.push_back(n); }

    std::string nom() const override { return nomDossier; }

    int taille() const override {
        int total = 0;
        for (auto e : enfants)
            total += e->taille();
        return total;
    }

    ~Dossier() {
        for (auto e : enfants)
            delete e;
    }
};

#endif
