#include <iostream>
#include "funcionesMedioNivel.hpp"
using namespace std;

int main(){
    int opcion;

    do {
        cout << "\n===== MENU PRINCIPAL =====\n";
        cout << "1. Calcular tiempos método Ordenación por fusión:\n";
        cout << "2. Salir\n";
        cout << "Elige una opción (1-2): ";

        cin>>opcion;

        switch (opcion) {
            case 1:
                ordenacionFusion();
                break;
            case 2:
                cout << "Saliendo del programa...\n";
                break;
            default:
                cout << "Opción no válida. Intenta de nuevo.\n";
        }

    } while (opcion != 2);
}