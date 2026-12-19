#include <iostream>
#include "funcionesMedioNivel.hpp"

using namespace std;

int main()
{     
    int opcion;
    do
    {
      cout << "1. Calcular ciclos hamiltonianos" << endl;
      cout << "2. Algoritmo óptimo Viajante de comercio sin poda" << endl;
      cout << "3. Algoritmo óptimo Viajante de comercio con poda" << endl;
      cout << "4. N-Reinas por método de Backtracking" << endl;
      cout << "5. N-Reinas por método de las Vegas" << endl;
      cout << "6. Recorridos del caballo " << endl;
      cout << "0. Salir del programa" << endl;

      cout << "Seleccione una opción: ";

      cin >> opcion;
      
      switch(opcion){
         case 0:
            cout <<"Saliendo del programa "<< endl;
            break;
 
         case 1: 
            obtenerCiclosHamiltonianos(); 
            break;

         case 2:
            viajanteComercioOptimoSinPoda();
            break;

         case 3:
            viajanteComercioOptimoConPoda();
            break;

         case 4:
            nReinasBacktracking();
            break;

         case 5:
            nReinasLasVegas();
            break;
         
         case 6: 
            recorridoCaballo();
            break;           

         default:
            cout << "Opcion incorrecta" << endl;
         
      }
    }while(opcion != 0);

    return 0;
}




