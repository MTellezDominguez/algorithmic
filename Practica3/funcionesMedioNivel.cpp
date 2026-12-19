#include <iostream>
#include <vector>
#include "funcionesMedioNivel.hpp"
#include "problemaCambio.hpp"
#include "problemaCambioRestringido.hpp"
#include "problemaMochila.hpp"

using namespace std;

void problemaCambio(){
    int cantidad;
    vector<Moneda> sistemaMonetario;
    vector<int> solucion;

    cout<<"Introduzca una cantidad en céntimos:"<<endl;
    cin>>cantidad;
    
    cargarSistemaMonetario(sistemaMonetario, "sistemamonetario.txt");

    cambio(cantidad, sistemaMonetario, solucion);

    escribirSolucion(solucion, sistemaMonetario);
}

void problemaCambioRestringido(){
    int cantidad;
    vector<MonedaRestringida> sistemaMonetarioRestringido;
    vector<int> solucion;

    cout<<"Introduzca una cantidad en céntimos:"<<endl;
    cin>>cantidad;
    
    cargarSistemaMonetarioRestringido(sistemaMonetarioRestringido, "sistemamonetariorestringido.txt");

    cambioRestringido(cantidad, sistemaMonetarioRestringido, solucion);

    escribirSolucionRestringida(solucion, sistemaMonetarioRestringido);
}

void problemaMochila(){
    vector<Material> materiales;
    vector<MaterialUsado> solucion;
    float volumenMochila;

    cout<<"Introduzca el volumen de su mochila: "<<endl;
    cin>>volumenMochila;

    cargarMateriales(materiales, "materialesmochila.txt");
    ordenarMateriales(materiales);
    mochila(volumenMochila, materiales, solucion);
    escribirSolucion(solucion);
}