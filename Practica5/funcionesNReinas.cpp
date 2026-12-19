#include <vector>
#include <iostream>
#include <limits>
#include <random>
#include <cstdlib>
#include "funcionesNReinas.hpp"

using namespace std;

//Esta función obtiene todas las soluciones al problema de las nReinas usando Backtracking
void nReinasBacktracking(const int n, vector< vector<int>> &soluciones)
{
    vector<int> solucion (n);
    solucion[0] = -1;
    int fila = 0;

    while(fila > -1)
    {
        solucion[fila] = solucion[fila] + 1;
        while(solucion[fila] < n && !lugar(solucion, fila))
            solucion[fila] = solucion[fila] + 1;
        if (solucion[fila] < n)
        {
            if (fila == n - 1)
            {
                soluciones.push_back(solucion);
            }
            else 
            {
                fila = fila + 1;
                solucion[fila] = -1;
            }
        } 
        else
            fila = fila - 1; 
    }
}

//Esta función obtiene una solución al problema de las nReinas usando el método de Las Vegas.
bool nReinasLasVegas(int n, vector<int> &solucion)
{
    int contador;
    vector<int> ok(n);
    solucion = vector<int>(n);
    for (int i = 0; i<n; ++i){
        solucion[i] = 0;
    }

    for(int k = 0; k<n; ++k){
        contador = -1;
        for(int j = 0; j<n; ++j){
            solucion[k] = j;
            if (lugar(solucion, k)){
                ++contador;
                ok[contador] = j;
            }
        }
        
        if(contador == -1)
            break;
        
        random_device rd;
        mt19937 gen(rd());
        uniform_int_distribution<> dist(0, contador);
        
        solucion[k] = ok[dist(gen)];
    }

    if (contador == -1)
        return false;
    else{
        return true;
    }

}

//Función que comprueba si la reina que se va a colocar en la fila indicada por el segundo parámetro, 
//apunta a cualquiera de las reinas ubicadas en filas anteriores.
bool lugar(const vector<int> &x, const int fila)
{
    for(int i = 0; i<fila; ++i){
        if(x[i]==x[fila] || abs(x[i] - x[fila]) == abs(i - fila))
            return false;
    }
    return true;
}

//Función que muestra las soluciones obtenidas para el problema de las nReinas
void escribirSoluciones(const vector< vector <int> >&soluciones)
{
    cout << endl;
    for (auto solucion: soluciones)
    {
        cout << "[" ;
        for (auto valor: solucion)
            cout << " " << valor;
        cout << " ]" << endl;
    }
    cout << "Número de soluciones: " << soluciones.size() << endl;
}

//Función que muestra una solución para el problema de las nReinas. Se usa en el método de las Vegas.
void escribirSolucion(const vector<int> &solucion)
{
    cout << endl;
    cout << "[";
    for(auto valor: solucion)
        cout << " " << valor;
    cout << " ]" << endl;
}

