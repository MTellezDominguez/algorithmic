#ifndef CAMBIO
#define CAMBIO


#include <vector>
#include <algorithm>
#include "moneda.hpp"
using namespace std;

//Algoritmo voraz que aplica el metodo para resolver el problema del cambio.
void cambio(int cantidad, vector <Moneda> sistemaMonetario, vector<int>& solucion);

//lectura de fichero del sistema monetario
void cargarSistemaMonetario(vector <Moneda> &sistemaMonetario, const char *nombreFichero);

//Escritura de la solución
void escribirSolucion(vector<int> &solucion, vector <Moneda> &sistemaMonetario);

#endif
