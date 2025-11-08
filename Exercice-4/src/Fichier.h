#ifndef FICHIER_H
#define FICHIER_H

#include <string>
#include "NoeudFichier"

class Fichier : public NoeudFichier {
private:
    std::string nomFichier;
    int tailleFichier;
public:
    Fichier(const std::string& n, int t)
        : nomFichier(n), tailleFichier(t) {}

    std::string nom() const override { return nomFichier; }
    int taille() const override { return tailleFichier; }
};

#endif
