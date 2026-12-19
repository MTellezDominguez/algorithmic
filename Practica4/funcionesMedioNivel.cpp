#include <iostream>
#include <vector>
#include "funcionesMedioNivel.hpp"
#include "problemaCambio.hpp"
#include "problemaMochila.hpp"

using namespace std;

void problemaCambio(){
    float cantidad;
    vector<Moneda> sistemaMonetario;
    vector<int> solucion;
    vector<vector<int>> matrizEstados;


    cout<<"Introduzca una cantidad en euros:"<<endl;
    cin>>cantidad;
    cantidad*=100;
    
    cargarSistemaMonetario(sistemaMonetario, "sistemamonetario.txt");

    matrizEstados = vector<vector<int>>(sistemaMonetario.size(), vector<int>((int)cantidad + 1));
    solucion = vector<int>(sistemaMonetario.size());
    
    cambio((int)cantidad, sistemaMonetario, matrizEstados);
    //cout<<"salio\n";
    obtenerSolucion(matrizEstados, sistemaMonetario, solucion);
    //cout<<"salio\n";
    escribirSolucion(solucion, sistemaMonetario);
}

void problemaMochila(){
    vector<Material> materiales;
    vector<MaterialUsado> solucion;
    vector<vector<float>> matrizEstados;
    int volumenMochila;

    cout<<"Introduzca el volumen de su mochila: "<<endl;
    cin>>volumenMochila;
    cargarMateriales(materiales, "materialesmochila.txt");
    
    matrizEstados = vector<vector<float>>(materiales.size(), vector<float>((float)volumenMochila + 1));
    mochila(volumenMochila, materiales, matrizEstados);
    obtenerSolucion(matrizEstados, materiales, solucion);

    escribirSolucion(solucion);
}