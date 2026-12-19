#ifndef FUNCIONES_AUXILIARES_H
#define FUNCIONES_AUXILIARES_H

#include <iostream>
#include <vector>
#include <cstring>
using namespace std;

//Función para rellenar aleatoriamente un vector de enteros
void rellenarVector(vector<int> &v);

//Función para almacenar en un fichero de texto el número de elementos del vector y el tiempo de ordenación
void guardarTiemposRealesFichero(vector<int> numeroElementos, vector<double> tiemposReal, string nombreFichero);

#endif
