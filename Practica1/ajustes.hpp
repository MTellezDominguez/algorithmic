#ifndef AJUSTES_HPP
#define AJUSTES_HPP

#include <vector>

void ajustePolinomico(const std::vector<double> &n, const std::vector<double> &tiemposReales, std::vector<double> &a, int gradoPolinomio);
void calcularTiemposEstimadosPolinomico(const std::vector<double> &numeroElementos, 
    const std::vector<double> &a, std::vector<double> &tiemposEstimados);

double calcularTiempoEstimadoPolinomico(const double &n, const std::vector<double> &a);

void ajusteExponencial(const std::vector<double> &numeroElementos, const std::vector<double> &tiemposReales, std::vector<double> &a);

void calcularTiemposEstimadosExponencial(const std::vector<double> &numeroElementos, const std::vector<double> &a, std::vector<double> &tiemposEstimados);

double calcularTiempoEstimadoExponencial(const double &n, const std::vector<double> &a);
#endif // AJUSTES_HPP