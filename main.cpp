#include <iostream>
#include "RoboticArm.h"

using namespace std;

void mostrarEstado(const RoboticArm &brazo) {
    cout << "Posicion: (" << brazo.getX() << ", " << brazo.getY()
         << ", " << brazo.getZ() << ") | Sujeta objeto: "
         << (brazo.isHolding() ? "si" : "no") << endl;
}

int main() {
    RoboticArm brazo;
    cout << "Estado inicial:" << endl;
    mostrarEstado(brazo);

    brazo.move(10.5, 3.0, 7.25);
    cout << "Tras moverse a la posicion del objeto:" << endl;
    mostrarEstado(brazo);

    brazo.grab();
    cout << "Tras coger el objeto:" << endl;
    mostrarEstado(brazo);

    brazo.move(-2.0, 4.5, 1.0);
    cout << "Tras transportar el objeto:" << endl;
    mostrarEstado(brazo);

    brazo.release();
    cout << "Tras soltar el objeto:" << endl;
    mostrarEstado(brazo);

    return 0;
}
