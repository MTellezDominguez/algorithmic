#ifndef FUNCIONES_GENERALES_HPP
#define FUNCIONES_GENERALES_HPP

#include <vector>
#include <string>

double sumatorio(const std::vector<double> &n, const std::vector<double> &t, int expN, int expT);

void calcularMatrices(const std::vector<double> &numeroElementos, const std::vector<double> &tiemposReales, int ordenMatrizSistema, std::vector< std::vector<double> > &matrizCoeficientes, std::vector< std::vector<double> > &matrizTerminosIndependientes);

double calcularCoeficienteDeterminacion(const std::vector<double> &tiemposReales, const std::vector<double> &tiemposEstimados);

void guardarTiemposFichero(const std::string &nombreFichero, const std::vector<double> &numeroElementos, const std::vector<double> &tiemposReales, const std::vector<double> &tiemposEstimados);

void rellenarMatriz(std::vector< std::vector<double> > &m);

void rellenarVector(std::vector<int> &v);

#endif // FUNCIONES_GENERALES_HPP