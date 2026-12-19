#include <vector>
#include <string>
#include <iostream>
#include "funcionesMedioNivel.hpp"
#include "funcionesGrafos.hpp"
#include "funcionesNReinas.hpp"
#include "casilla.hpp"
#include "funcionesRecorridoCaballo.hpp"
#include "ClaseTiempo.hpp"

using namespace std;

void obtenerCiclosHamiltonianos()
{
    //Objeto clase reloj para medir el tiempo
    Clock tiempo;

    //Matriz de conexion del grafo
    vector< vector<double> > matrizConexion;

    //Vector con los nombres de ciudades
    vector<string> nombresCiudades;

    //Ficheros que contienen la matriz de conexión y los nombres de l as ciudades.
    string ficheroMatrizConexion = "matrizAndalucia.txt";
    string ficheroCiudades = "ciudadesAndalucia.txt";

    //Ciudad donde comenzará al viajante su recorrido
    int ciudadOrigen;

    //Cargamos las ciudades del fichero
    cargarCiudades(ficheroCiudades, nombresCiudades);

    //cargamos la matriz de conexión del grafo
    cargarMatrizConexion(ficheroMatrizConexion, matrizConexion);

    //Vector de enteros que contendrá los nodos en orden que conforman el camino que se está evaluando.
    //Lo inicializamos a -1
    vector <int> camino(matrizConexion.size(), -1);
    
    //Matriz donde se guardarán los ciclos hamiltonianos
    vector< vector<int> > ciclos;

    //Seleccionamos la ciudad origen
    mostrarCiudades(nombresCiudades);
    cout << "Seleccione número de la ciudad origen: ";
    cin >> ciudadOrigen;

    //Inicializamos el camino con la ciudad origen
    camino[0] = ciudadOrigen;
   

    tiempo.start();
    ciclosHamiltonianos(1, matrizConexion, ciclos, camino);
    tiempo.stop();
    cout << "ha empleado " << tiempo.elapsed() << " microsegundos \n";

    //Mostramos los ciclos Hamiltonianos
    mostrarCiclosHamiltonianos(nombresCiudades, ciclos);
}

void viajanteComercioOptimoSinPoda()
{
    //Objeto clase reloj para medir el tiempo
    Clock tiempo;

    //Matriz de conexion del grafo
    vector< vector<double> > matrizConexion;

    //Vector con los nombres de ciudades
    vector<string> nombresCiudades;

    //Ficheros que contienen la matriz de conexión y los nombres de l as ciudades.
    string ficheroMatrizConexion = "matrizAndalucia.txt";
    string ficheroCiudades = "ciudadesAndalucia.txt";

    //Ciudad donde comenzará al viajante su recoorido
    int ciudadOrigen;

    //Cargamos las ciudades desde el fichero
    cargarCiudades(ficheroCiudades, nombresCiudades);

    //cargamos la matriz de conexión del grafo
    cargarMatrizConexion(ficheroMatrizConexion, matrizConexion);

    //Vector de enteros que contendrá los nodos en orden que conforman el camino que se está evaluando.
    vector <int> caminoActual(matrizConexion.size(), -1);


    //Vector de enteros que contendrá los nodos en orden que conforman el camino óptimo en cada momento.
    //Al final contendrá el camino óptimo global
    vector <int> caminoOptimo;

    //Distancia del camino que se está evaluando
    double distanciaActual = 0.0;

    //Distancia del camino óptimo en cada momento. Se inicializa con infinito
    //Al final contendrá la distancia del camino óptimo
    double distanciaOptima = 100000000.0;

    //Seleccionamos la ciudad origen
    mostrarCiudades(nombresCiudades);
    cout << "Seleccione número de la ciudad origen: ";
    cin >> ciudadOrigen;

    if (ciudadOrigen < 0 || ciudadOrigen >= static_cast<int>(matrizConexion.size()))
    {
        cout << "La ciudad de origen no es válida." << endl;
        return;
    }
    caminoActual[0] = ciudadOrigen;

    int n = matrizConexion.size();
    
    //Usamos los ciclos hamiltonianos para obtener el camino óptimo sin poda
    tiempo.start();
    obtenerSolucionOptimaSinPoda(1, matrizConexion, caminoActual, caminoOptimo, distanciaOptima);
    tiempo.stop();
    cout << "ha empleado " << tiempo.elapsed() << " microsegundos \n";

    //Mostramos la solución óptima
    mostrarSolucionOptima(nombresCiudades, matrizConexion, caminoOptimo, distanciaOptima);
}

void viajanteComercioOptimoConPoda()
{
    //Objeto clase reloj para medir el tiempo
    Clock tiempo;

    //Matriz de conexion del grafo
    vector< vector<double> > matrizConexion;

    //Vector con los nombres de ciudades
    vector<string> nombresCiudades;

    //Ficheros que contienen la matriz de conexión y los nombres de l as ciudades.
    string ficheroMatrizConexion = "matrizAndalucia.txt";
    string ficheroCiudades = "ciudadesAndalucia.txt";

    //Ciudad donde comenzará al viajante su recoorido
    int ciudadOrigen;

    //Cargamos las ciudades desde el fichero
    cargarCiudades(ficheroCiudades, nombresCiudades);

    //cargamos la matriz de conexión del grafo
    cargarMatrizConexion(ficheroMatrizConexion, matrizConexion);

    //Vector de enteros que contendrá los nodos en orden que conforman el camino que se está evaluando.
    vector <int> caminoActual(matrizConexion.size(), -1);

    //Vector de enteros que contendrá los nodos en orden que conforman el camino óptimo en cada momento.
    //Al final contendrá el camino óptimo global
    vector <int> caminoOptimo;

    //Distancia del camino óptimo en cada momento. Se inicializa con infinito
    //Al final contendrá la distancia del camino óptimo
    double distanciaOptima = 100000000.0;

    //Seleccionamos la ciudad origen
    mostrarCiudades(nombresCiudades);
    cout << "Seleccione número de la ciudad origen: ";
    cin >> ciudadOrigen;

    if (ciudadOrigen < 0 || ciudadOrigen >= static_cast<int>(matrizConexion.size()))
    {
        cout << "La ciudad de origen no es válida." << endl;
        return;
    }
    caminoActual[0] = ciudadOrigen;

    int n = matrizConexion.size();
    
    //Usamos los ciclos hamiltonianos para obtener el camino óptimo con poda
    tiempo.start();
    obtenerSolucionOptimaConPoda(1, matrizConexion, caminoActual, caminoOptimo, distanciaOptima);
    tiempo.stop();
    cout << "ha empleado " << tiempo.elapsed() << " microsegundos \n";

    //Mostramos la solución óptima
    mostrarSolucionOptima(nombresCiudades, matrizConexion, caminoOptimo, distanciaOptima);
}

void nReinasBacktracking()
{
    int reinas;
    cout << endl;
    cout << "Introduzca el número de reinas" << endl;
    cin >> reinas;

    std::vector< std::vector<int> > soluciones;
    Clock time;

    time.start();
    nReinasBacktracking(reinas, soluciones);
    time.stop();
    cout << endl;
    escribirSoluciones(soluciones);
    cout << "Tiempo tardado: " << time.elapsed()/1000.0 << "ms" << endl;
}

void nReinasLasVegas()
{
    int reinas;
    int no_exitos = 1;
    cout << endl;
    cout << "Introduzca el número de reinas" << endl;
    cin >> reinas;

    std::vector<int> solucion;
    Clock time;
    bool exito = false;

    time.start();
    while (!exito && no_exitos < 1000000){
        exito = nReinasLasVegas(reinas, solucion);
        no_exitos++;
    }
    time.stop();

    escribirSolucion(solucion);
    cout << "Tiempo tardado: " << time.elapsed()/1000.0 << "ms" << endl;
    cout << endl;
    cout << "Intentos realizados: " << no_exitos << endl;
}

void recorridoCaballo()
{
    int n;
    vector <vector <Casilla>> soluciones;
    vector <Casilla> solucion;

    cout << "Introduzca filas del tablero: ";
    cin >> n;    
    vector<vector<bool>> tablero(n + 1, std::vector<bool>(n + 1, false));

    Caballo(n, 1, 1, tablero, solucion, soluciones);
    mostrarSoluciones(soluciones);

}
