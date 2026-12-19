#include <iostream>
#include <vector> //para manejar la clase vector de la STL>
#include <cmath>
#include <cstdlib>
#include <ctime>
#include "menu.hpp"

using namespace std;

int main() {
    int opcion;

    do {
        cout << "\n===== MENU PRINCIPAL =====\n";
        cout << "1. Algoritmo Ordenación Burbuja\n";
        cout << "2. Algoritmo Matriz Cuadrada\n";
        cout << "3. Algoritmo Fibonacci Recursivo\n";
        cout << "4. Prueba Ordenación Burbuja\n";
        cout << "5. Salir\n";
        cout << "Elige una opción (1-5): ";

        cin>>opcion;

        switch (opcion) {
            case 1:
                ordenacionBurbuja();
                break;
            case 2:
                matrizCuadrado();
                break;
            case 3:
                fibonacciRecursivo();
                break;
            case 4:
                ordenacionBurbujaProbabilistico();
                break;
            case 5:
                cout << "Saliendo del programa...\n";
                break;
            default:
                cout << "Opción no válida. Intenta de nuevo.\n";
        }

    } while (opcion != 5);
}