#include <iostream>
#include "Cercle.h"
#include "Rectangle.h"
using namespace std;

int main() {
    Forme* formes[2];

    double r, l, L;
    cout << "Entrer le rayon du cercle : ";
    cin >> r;
    formes[0] = new Cercle(r);

    cout << "Entrer la longueur et la largeur du rectangle : ";
    cin >> l >> L;
    formes[1] = new Rectangle(l, L);

    for (int i = 0; i < 2; i++) {
        cout << "Aire de la forme " << i + 1 << " = " << formes[i]->aire() << endl;
        delete formes[i];
    }
    return 0;
}
