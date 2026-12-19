#include <iostream>
#include "funcionesMedioNivel.hpp"

using namespace std;

int main(){
    int opcion;

    do {
        cout << "\n===== MENU PRINCIPAL =====\n";
        cout << "1. Problema del cambio sin restricciones\n";
        cout << "2. Problema de la mochila\n";
        cout << "3. Salir\n";
        cout << "Elige una opción (1-3): ";

        cin>>opcion;

        switch (opcion) {
            case 1:
                problemaCambio();
                break;
            case 2:
                problemaMochila();
                break;
            case 3:
                cout << "Saliendo del programa...\n";
                break;
            default:
                cout << "Opción no válida. Intenta de nuevo.\n";
        }

    } while (opcion != 3);
}