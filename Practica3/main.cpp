#include <iostream>
#include "funcionesMedioNivel.hpp"

using namespace std;

int main(){
    int opcion;

    do {
        cout << "\n===== MENU PRINCIPAL =====\n";
        cout << "1. Problema del cambio sin restricciones\n";
        cout << "2. Problema del cambio con restricciones\n";
        cout << "3. Problema de la mochila\n";
        cout << "4. Salir\n";
        cout << "Elige una opción (1-4): ";

        cin>>opcion;

        switch (opcion) {
            case 1:
                problemaCambio();
                break;
            case 2:
                problemaCambioRestringido();
                break;
            case 3:
                problemaMochila();
                break;
            case 4:
                cout << "Saliendo del programa...\n";
                break;
            default:
                cout << "Opción no válida. Intenta de nuevo.\n";
        }

    } while (opcion != 4);
}