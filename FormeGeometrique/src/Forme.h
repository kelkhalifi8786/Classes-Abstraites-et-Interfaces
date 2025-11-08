#ifndef FORME_H
#define FORME_H
#include <iostream>
using namespace std;

class Forme {
public:
    virtual double aire() const = 0; // méthode pure
    virtual ~Forme() {} // destructeur virtuel
};
#endif
