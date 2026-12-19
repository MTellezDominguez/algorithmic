#include <iostream>
#include <vector> //para manejar la clase vector de la STL>
#include <cmath>
#include <cstdlib>
#include <ctime>
#include <fstream>
#include <random>
#include "general.hpp"
using namespace std;


void rellenarVector(vector<int> &v){
    //cout<<"Creando...\n";
    int l = v.size();
    int min = 0;
    int max = 9999999;
    for(int i=0; i<l; ++i){
        v.push_back(rand() % (max - min) + min);
    }
    //cout<<"Creado...\n";
}

double sumatorio(const vector <double> &n,const vector <double> &t, int expN,
int expT){
    double r=0;
    if(expT == 0){
        for(int i=0; i<t.size(); i++){
            r+=pow(n[i], expN);
        }
    }else if(expN==0){
        for(int i=0; i<n.size(); ++i){
            r+=pow(t[i], expT);
        }
    }else{
        for(int i=0; i<n.size(); ++i){
            r+=pow(t[i], expT)*pow(n[i], expN);
        }
    }
    return r;
}

void calcularMatrices(const vector<double> &numeroElementos, const vector<double> &tiemposReales, 
int ordenMatrizSistema, vector < vector<double> > &matrizCoeficientes, 
vector< vector<double> >&matrizTerminosIndependientes){
    for(int i = 0; i<ordenMatrizSistema; ++i){
        for(int j = 0; j<ordenMatrizSistema; ++j){
            matrizCoeficientes[i][j]=sumatorio(numeroElementos,tiemposReales, i+j, 0);            
        }
    }
    for(int i = 0; i<ordenMatrizSistema; i++){
        matrizTerminosIndependientes[i][0]=sumatorio(numeroElementos, tiemposReales, i, 1);
    }
}

double calcularCoeficienteDeterminacion(const vector <double> &tiemposReales, const vector <double> &tiemposEstimados){
    double mr=0, me=0;
    int s=tiemposEstimados.size();
    for(int i=0; i<s; ++i){
        mr+=tiemposReales[i];
        me+=tiemposEstimados[i];
    }
    mr=mr/s;
    me=me/s;
    double ve=0,vr=0;
    for(int i=0; i<s; ++i){
        vr+=pow(tiemposReales[i]-mr, 2);
    }
    for(int i=0; i<s; ++i){
        ve+=pow(tiemposEstimados[i]-me, 2);
    }
    vr=vr/s;
    ve=ve/s;
    double cdeterminacion = ve/vr;
    return cdeterminacion;
}

void guardarTiemposFichero(const std::string &nombreFichero, const std::vector<double> &numeroElementos, 
const std::vector<double> &tiemposReales, const std::vector<double> &tiemposEstimados){
    ofstream archivo(nombreFichero);
    if (!archivo.is_open()) {
        cerr << "Error: No se pudo abrir o crear el archivo " << nombreFichero << endl;
        return;
    }
    
    for (size_t i = 0; i < numeroElementos.size(); ++i) {
        archivo << numeroElementos[i] << " " 
                << tiemposReales[i] << " " 
                << tiemposEstimados[i] << "\n";
    }
    archivo.close();
}


void rellenarMatriz(std::vector< std::vector<double> > &m){
    int l=m[0].size();
    double min=0.95;
    double max=1.05;
    std::srand(static_cast<unsigned>(std::time(nullptr)));
    for(size_t i=0; i<l; ++i){
        for(size_t j=0; j<l; ++j){
            m[i][j]=min + (max - min) * (static_cast<double>(std::rand()) / RAND_MAX);
        }
    }
}