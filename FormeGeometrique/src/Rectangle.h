#ifndef RECTANGLE_H
#define RECTANGLE_H
#include "Forme.h"

class Rectangle : public Forme {
    double longueur, largeur;
public:
    Rectangle(double l, double L) : longueur(l), largeur(L) {}
    double aire() const override { return longueur * largeur; }
};

#endif
