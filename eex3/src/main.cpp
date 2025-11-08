#include "Chien.h"
#include "Chat.h"
#include "Vache.h"
#include <vector>
#include <iostream>

using namespace std;

int main() {

    vector<Animal*> animaux;

    animaux.push_back(new Chien());
    animaux.push_back(new Chat());
    animaux.push_back(new Vache());


    for (auto a : animaux) {
        a->info();
        a->crier();
    }


    for (auto a : animaux) delete a;

    return 0;
}
