#include <iostream>
using namespace std;
 main () {
    int opcion;
    do {
    cout << "Menu de productos" << endl;
    cout << "1) Torta" << endl;
    cout << "2) Palomitas" << endl;
    cout << "3) Agua" << endl;
    cout << "4) Salir" << endl;
    cout << "Seleccione una opcion: ";
    cin  >> opcion;

    switch (opcion) {
    case 1:
        cout << "Torta: $20" << endl;
        break;
    case 2:
        cout << "Palomitas: $15" << endl;
        break;
    case 3:
        cout << "Agua: $10" << endl;
        break;
    case 4:
        cout << "Has salido del programa" << endl;
        break;
    default:
       cout << "No valido" << endl;
        break;
    }

    } while (opcion!=4);

 }