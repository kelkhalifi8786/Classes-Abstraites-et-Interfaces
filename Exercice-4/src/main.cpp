#include "Fichier.h"
#include "Dossier.h"
#include <iostream>
using namespace std;

int main() {
    Fichier* f1 = new Fichier("document.txt", 50);
    Fichier* f2 = new Fichier("photo.jpg", 200);

    Dossier* d1 = new Dossier("Mes Documents");
    d1->ajouter(f1);
    d1->ajouter(f2);

    Dossier* d2 = new Dossier("Racine");
    d2->ajouter(d1);
    d2->ajouter(new Fichier("video.mp4", 500));

    cout << "Taille de " << d1->nom() << " : " << d1->taille() << " Ko" << endl;
    cout << "Taille de " << d2->nom() << " : " << d2->taille() << " Ko" << endl;

    delete d2;
    return 0;
}
