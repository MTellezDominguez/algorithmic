#include <iostream>
#include "funcionesMedioNivel.hpp"
using namespace std;


int main(){
    int opcion;

    do {
        cout << "\n===== MENU PRINCIPAL =====\n";
        cout << "1. Caminos desde fila 1 hasta fila 8 columna y\n";
        cout << "2. Recorridos desde fila 1 hasta fila 8 columna y\n";
        cout << "3. Recorridos desde fila 1 columna y1 hasta fila 8 columna y2\n";
        cout << "4. Salir\n";
        cout << "Elige una opción (1-4): ";

        cin>>opcion;

        switch (opcion) {
            case 1:
                recorridoCaballo0();
                break;
            case 2:
                recorridoCaballo1();
                break;
            case 3:
                recorridoCaballo2();
                break;
            case 4:
                cout << "Saliendo del programa...\n";
                break;
            default:
                cout << "Opción no válida. Intenta de nuevo.\n";
        }

    } while (opcion != 4);

}