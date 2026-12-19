#include <iostream>
#include <vector> //para manejar la clase vector de la STL>
#include <cmath>
#include <cstdlib>
#include <ctime>
#include "sistemaEcuaciones.hpp"
#include "general.hpp"
#include "ajustes.hpp"

using namespace std;

void ajustePolinomico(const vector <double> &n, const vector <double> &tiemposReales,
vector <double> &a, int gradoPolinomio){
    int ordenmatrizsistema = gradoPolinomio + 1;
    vector<vector<double>> matrizcoeficientes, matrizterminosindependientes, X;
    matrizcoeficientes = vector<vector<double>>(ordenmatrizsistema, vector<double>(ordenmatrizsistema));
    matrizterminosindependientes = vector<vector<double>>(ordenmatrizsistema, vector<double>(1));
    X = vector<vector<double>>(ordenmatrizsistema, vector<double>(1));
    calcularMatrices(n, tiemposReales, ordenmatrizsistema, matrizcoeficientes, matrizterminosindependientes);
    resolverSistemaEcuaciones(matrizcoeficientes, matrizterminosindependientes, ordenmatrizsistema, X);
    for(int i=0; i<ordenmatrizsistema; ++i){
        a.push_back(X[i][0]);
    }
}

void calcularTiemposEstimadosPolinomico(const vector <double> &numeroElementos, const vector <double> &a, vector <double>
&tiemposEstimados){
    tiemposEstimados.resize(numeroElementos.size());
    for(int i=0; i<numeroElementos.size(); ++i){
        tiemposEstimados[i]=calcularTiempoEstimadoPolinomico(numeroElementos[i], a);
    }
}

double calcularTiempoEstimadoPolinomico(const double &n, const vector <double> &a){
    double r=0;
    for(int i=0; i<a.size(); ++i){
        r+=a[i] * pow(n, i);
    }
    return r;
}

void cambiodevariableExponencial(const vector <double>&numeroElementos, vector<double>&vectorz){
    for(int i=0; i<numeroElementos.size(); ++i){
        vectorz.push_back(pow(2, numeroElementos[i]));
    }
}

void ajusteExponencial(const vector <double> &numeroElementos,
const vector <double> &tiemposReales, vector <double> &a){
    vector<vector<double>> matrizcoeficientes, matrizterminosindependientes, X;
    matrizcoeficientes = vector<vector<double>>(2, vector<double>(2));
    matrizterminosindependientes = vector<vector<double>>(2, vector<double>(1));
    X = vector<vector<double>>(2, vector<double>(1));
    vector<double> vectorz;
    cambiodevariableExponencial(numeroElementos, vectorz);
    calcularMatrices(vectorz, tiemposReales, 2, matrizcoeficientes, matrizterminosindependientes);
    resolverSistemaEcuaciones(matrizcoeficientes, matrizterminosindependientes, 2, X);
    for(int i=0; i<2; ++i){
        a.push_back(X[i][0]);
    }
}

void calcularTiemposEstimadosExponencial(const vector <double>&numeroElementos, const vector <double> &a, vector <double>&tiemposEstimados){
    size_t l = (numeroElementos.size());
    for(int i=0; i<l; ++i){
        tiemposEstimados.push_back(calcularTiempoEstimadoExponencial(numeroElementos[i], a));
    }
}

double calcularTiempoEstimadoExponencial(const double &n, const vector <double> &a){
    double r=0;
    for(int i=0; i<a.size(); ++i){
        r+=a[i] * pow(pow(2, n), i);
    }
    return r;
}