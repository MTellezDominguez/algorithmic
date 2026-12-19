#ifndef CAMBIO
#define CAMBIO


#include <vector>
#include <algorithm>
#include "moneda.hpp"
using namespace std;


//lectura de fichero del sistema monetario
void cargarSistemaMonetario(vector <Moneda> &sistemaMonetario, const char *nombreFichero);

//Algoritmo PD que aplica el metodo para obtener la matriz de estados óptimos para obtener la solución.
void cambio(int cantidad, vector <Moneda> sistemaMonetario, vector<vector <int>>& matrizEstados);

//Funcion para obtener la solución a partir de la matriz de estados
void obtenerSolucion( vector<vector <int>>& matrizEstados, vector <Moneda> &sistemaMonetario, vector<int> &solucion);

//Escritura de la solución
void escribirSolucion(vector<int> &solucion, vector <Moneda> &sistemaMonetario);

#endif
