#ifndef ALGORITMOS_HPP
#define ALGORITMOS_HPP

#include <vector>

// --- APARTADO 1: BURBUJA ---
void ordenacionBurbuja(std::vector<int> &v);
void tiemposOrdenacionBurbuja(int nMin, int nMax, int inc, int rep, std::vector<double> &tiemposReales, 
std::vector<double> &numeroElementos);

// --- APARTADO 2: FIBONACCI ---
double calcularFibonacciRecursivo(int n);
void tiemposFibonacciRecursivo(int nMin, int nMax, int inc, int rep, 
                               std::vector<double> &tiemposReales, 
                               std::vector<double> &numeroElementos);

// --- APARTADO 3: MATRIZ CUADRADA ---
void productoMatrizCuadrada(const std::vector< std::vector<double> > &m, 
                            std::vector< std::vector<double> > &resultado);
void tiemposMatrizCuadrada(int nMin, int nMax, int inc, int rep, 
                           std::vector<double> &tiemposReales, 
                           std::vector<double> &numeroElementos);

//--- APARTADO 4: BURBUJA PROBABILISTICO---
void tiemposOrdenacionBurbujaProbabilistico(int nMin, int nMax, int inc, int rep, std::vector <double> &tiemposReales, std::vector <double> &numeroElementos, std::vector<double> &numeroElementosprueba, std::vector<double> &tiemposRealesprueba);
#endif // ALGORITMOS_HPP