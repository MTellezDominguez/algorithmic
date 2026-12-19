#ifndef FUNCIONES_GRAFOS
#define FUNCIONES_GRAFOS

#include <string>
#include <vector>

using namespace std;

void cargarCiudades(const string nombreFichero, vector<string> &nombres);
void mostrarCiudades(const vector<string> &ciudad);
void cargarMatrizConexion(const string fichero, vector <vector<double> > &matrizConexion);
void mostrarMatrizConexion(const vector< vector<double>> &matriz);
void mostrarCamino(const vector<int> &camino);
void mostrarSolucionOptima(const vector<string> &nombresCiudades, const vector< vector<double> > &matrizConexion, 
    const vector <int> &camino, double distanciaMinima);
void mostrarCiclosHamiltonianos(const vector<string> &nombresCiudades, const vector< vector<int> > &ciclosHamiltonianos);
void ciclosHamiltonianos(int k, const vector< vector<double> > &m, vector< vector<int> > &ciclos, vector <int> camino);
void obtenerCamino(const vector< vector<double> > &solucion, vector<int> &camino);
double sumarDistancias(const vector< vector<double> > &matrizConexion, const vector <int> &camino);
int siguienteNodo(int k, const vector< vector<double> > &m, vector <int> camino);
void obtenerSolucionOptimaSinPoda(int k, const vector< vector<double> > &m, vector <int> camino, vector <int> &caminoOptimo, 
    double &distanciaOptima);
void obtenerSolucionOptimaConPoda(int k, const vector< vector<double> > &m, vector <int> camino,  vector <int> &caminoOptimo, 
    double &distanciaOptima);

#endif
