#ifndef ANIMAL_H
#define ANIMAL_H
#include <iostream>
using namespace std;

// Classe abstraite
class Animal {
public:
    virtual void crier() const = 0; // méthode pure
    void info() const {              // méthode concrète
        cout << "Je suis un animal." << endl;
    }
    virtual ~Animal() {}             // destructeur virtuel
};

#endif
