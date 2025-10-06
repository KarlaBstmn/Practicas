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

   if(opcion == 1) {
      cout << "Torta: $20" << endl;
   } else if(opcion == 2) {
      cout << "Palomitas: $15" << endl;
   } else if(opcion == 3) {
      cout << "Agua: $10" << endl;
   } else if(opcion == 4) {
      cout << "Has salido del programa" << endl;
   }

    } while (opcion!=4);


 }