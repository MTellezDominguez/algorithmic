#include <iostream>
#include "funcionesMedioNivel.hpp"
#include "ordenacion.hpp"
using namespace std;

void ordenacionFusion(){
    int n, nMin, nMax, incremento;
    vector<int> numeroElementos;
    vector<double> tiempoReal;

    cout<<"Introduzca en número de elementos del vector de prueba:\n";
    cin>>n;
    cout<<"Introduzca el número elementos mínimo a partir de los que se iniciará el método de inserción:\n";
    cin>>nMin;
    cout<<"Introduzca el número de elementos máximo a partir de los que se iniciará el método de inserción:\n";
    cin>>nMax;
    cout<<"Introduzca el incremento de elementos a partir de los quie se iniciará el método de inserción entre prueba:\n";
    cin>>incremento;
    cout<<"Calculando:...\n";

    tiemposOrdenacionFusion(n, nMin, nMax, incremento, tiempoReal, numeroElementos);
}