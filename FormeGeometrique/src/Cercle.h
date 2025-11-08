#ifndef CERCLE_H
#define CERCLE_H
#include "Forme.h"
#include <cmath>

class Cercle : public Forme {
    double rayon;
public:
    Cercle(double r) : rayon(r) {}
    double aire() const override { return M_PI * rayon * rayon; }
};

#endif
