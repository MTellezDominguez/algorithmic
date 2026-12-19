#ifndef FUNCIONES_RECORRIDO_H
#define FUNCIONES_RECORRIDO_H

#include <vector>
#include "casilla.hpp"



void Caballo(int n, int fila, int columna, vector<vector<bool>> tablero, vector<Casilla> solucion, vector<vector<Casilla>> &soluciones);
bool comprobarSalto(vector<vector<bool>> &tablero, int nuevaFila, int nuevaColumna);
void mostrarSolucion(const vector <Casilla> solucion);
    //Muestra el camino almacenado en el vector solucion

void mostrarSoluciones(const vector <vector <Casilla>> soluciones);
    //Muestra todos los caminos posibles almacenados en la vector de vectores soluciones.

bool comprobarSolucion(const vector <Casilla> &solucion);
#endif
