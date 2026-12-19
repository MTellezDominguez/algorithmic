#include <iostream>
#include "funcionesRecorridoCaballo.hpp"
#include "casilla.hpp"

void Caballo0(int fila, int columna, int &caminos){
    if(fila < 1 || columna > 8 || columna < 1 || fila > 8){
        return;
    }else if(fila == 1){
        ++caminos;
    }else{
        Caballo0(fila - 1, columna - 2, caminos);
        Caballo0(fila - 2, columna - 1, caminos);
        Caballo0(fila - 2, columna + 1, caminos);
        Caballo0(fila - 1, columna + 2, caminos);
    }
}

void Caballo1(int fila, int columna, vector <Casilla> solucion, vector < vector <Casilla> > &soluciones){
    if (fila < 1 || columna > 8 || columna < 1 || fila > 8){
        return;
    }else if(fila == 1){
        solucion.insert(solucion.begin(), Casilla(fila, columna));
        soluciones.push_back(solucion);
    }else{
        solucion.insert(solucion.begin(), Casilla(fila, columna));

        Caballo1(fila - 1, columna - 2, solucion , soluciones);
        Caballo1(fila - 2, columna - 1, solucion , soluciones);
        Caballo1(fila - 2, columna + 1, solucion , soluciones);
        Caballo1(fila - 1, columna + 2, solucion , soluciones);
        
    }
}


void Caballo2(int fila, int columnaDestino, int columnaOrigen, vector<Casilla> solucion, vector<vector<Casilla>> &soluciones){
    if (fila < 1 || columnaDestino > 8 || columnaDestino < 1 || fila > 8){
        return;
    }else if(fila == 1 && columnaDestino == columnaOrigen){
        solucion.insert(solucion.begin(), Casilla(fila, columnaDestino));
        soluciones.push_back(solucion);
    }else{
        
        solucion.insert(solucion.begin(), Casilla(fila, columnaDestino));

        Caballo2(fila - 1, columnaDestino - 2, columnaOrigen, solucion , soluciones);
        Caballo2(fila - 2, columnaDestino - 1, columnaOrigen, solucion , soluciones);
        Caballo2(fila - 2, columnaDestino + 1, columnaOrigen, solucion , soluciones);
        Caballo2(fila - 1, columnaDestino + 2, columnaOrigen, solucion , soluciones);
        
    }
}

void mostrarSolucion(vector <Casilla> solucion){
    for (auto it = solucion.begin(); it!=solucion.end(); ++it ){
        it->mostrarCasilla();
    }
    cout<<endl;
}

void mostrarSoluciones(vector <vector <Casilla>> soluciones){
    size_t i = 1;
    for (auto it = soluciones.begin(); it!=soluciones.end(); ++it){
        cout<<"Camino "<<i<<":  ";
        mostrarSolucion(*it);
        ++i;
    }
}