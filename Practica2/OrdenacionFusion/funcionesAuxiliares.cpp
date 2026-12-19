#include <iostream>
#include <vector>
#include <cstring>
#include <fstream>
#include "funcionesAuxiliares.hpp"
using namespace std;


void rellenarVector(vector<int> &v){
    int l = v.size();
    int min = 0;
    int max = 9999999;
    for(int i=0; i<l; ++i){
        v.push_back(rand() % (max - min) + min);
    }
}

void guardarTiemposRealesFichero(vector<int> numeroElementos, vector<double> tiemposReal, string nombreFichero){
    ofstream archivo(nombreFichero);
    if (!archivo.is_open()) {
        cerr << "Error: No se pudo abrir o crear el archivo " << nombreFichero << endl;
        return;
    }
    
    for (size_t i = 0; i < numeroElementos.size(); ++i) {
        archivo << numeroElementos[i] << " " 
                << tiemposReal[i] << "\n";
    }
    archivo.close();
}