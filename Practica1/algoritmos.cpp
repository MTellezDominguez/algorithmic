#include <iostream>
#include <vector> //para manejar la clase vector de la STL>
#include <cmath>
#include <cstdlib>
#include <ctime>
#include "algoritmos.hpp"
#include "general.hpp"
#include "ClaseTiempo.hpp"

using namespace std;

void ordenacionBurbuja(vector<int> &v){
    //cout<<"Ordenando...\n";
    for (int k = 0; k < v.size() - 1; k++) {
        for (int l = 0; l < (v.size() - k - 1); l++) {
            if (v[l] > v[l + 1]) {
                int temp = v[l];
                v[l] = v[l + 1];
                v[l + 1] = temp;
            }
        }
    }
    //cout<<"Ordenado...\n";
}

void tiemposOrdenacionBurbuja(int nMin, int nMax, int inc, int rep, vector <double> &tiemposReales, vector <double> &numeroElementos){
    double time;
    Clock timer;
    for (int i = nMin; i<=nMax; i+=inc){
        time=0;
        for(int j = 0; j<rep; j++){
            vector<int> v(i, 0);
            rellenarVector(v);
            timer.start();
            ordenacionBurbuja(v);
            timer.stop();
            cout<<"Número elementos: "<<i<<" Repetición: "<<j+1<<" Tiempo: "<<timer.elapsed()<<endl;
            time+=(double) timer.elapsed();
        }
        cout<<"Resultado-Numero elementos: "<<i<<" Tiempo total: "<<time<<endl;
        tiemposReales.push_back(time/rep);
        numeroElementos.push_back(i);
    }
}

int fibonacciRecursivo(int n){
    if (n <= 1)
        return n;
    return fibonacciRecursivo(n - 1) + fibonacciRecursivo(n - 2);
}

void tiemposFibonacciRecursivo(int nMin, int nMax, int inc, int rep, vector <double> &tiemposReales, vector <double> &numeroElementos){
    double time;
    Clock timer;
    for (int i = nMin; i<=nMax; i+=inc){
        time=0;
        for(int j = 0; j<rep; j++){
            timer.start();
            fibonacciRecursivo(i);
            timer.stop();
            cout<<"Término de la sucesión: "<<i<<" Repetición: "<<j+1<<" Tiempo: "<<timer.elapsed()<<endl;
            time+=(double) timer.elapsed();
        }
        cout<<"Resultado-Término de la sucesión: "<<i<<" Tiempo total: "<<time<<endl;
        tiemposReales.push_back(time/rep);
        numeroElementos.push_back(i);
    }
}

void productoMatrizCuadrada(const std::vector< std::vector<double> > &m){
    int n = m.size();
    vector<vector<double>> C(n, vector<double>(n, 0));

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            for (int k = 0; k < n; ++k) {
                C[i][j] += m[i][k] * m[k][j];
            }
        }
    }
}
void tiemposMatrizCuadrada(int nMin, int nMax, int inc, int rep, std::vector<double> &tiemposReales, std::vector<double> &numeroElementos){
    double time;
    Clock timer;
    for (int i = nMin; i<=nMax; i+=inc){
        time=0;
        vector<vector <double>> m;
        m=vector <vector <double>>(i, vector<double>(i));
        rellenarMatriz(m);
        timer.start();
        productoMatrizCuadrada(m);
        timer.stop();
        cout<<"Orden de la matriz: "<<i<<" Tiempo: "<<timer.elapsed()<<endl;
        time=(double) timer.elapsed(); 
        tiemposReales.push_back(time);
        numeroElementos.push_back(i);
    }
}


void tiemposOrdenacionBurbujaProbabilistico(int nMin, int nMax, int inc, int rep, vector <double> &tiemposReales, vector <double> &numeroElementos, vector<double> &numeroElementosprueba, vector<double> &tiemposRealesprueba){
    double time;
    Clock timer;
    size_t cont=0;
    for (int i = nMin; i<=nMax; i+=inc){
        time=0;
        if(cont%5 == 0){
            for(int j = 0; j<rep; j++){
                vector<int> v(i, 0);
                rellenarVector(v);
                timer.start();
                ordenacionBurbuja(v);
                timer.stop();
                time+=(double) timer.elapsed();
            }
            tiemposRealesprueba.push_back(time/rep);
            numeroElementosprueba.push_back(i);
        }else{
            for(int j = 0; j<rep; j++){
                vector<int> v(i, 0);
                rellenarVector(v);
                timer.start();
                ordenacionBurbuja(v);
                timer.stop();
                cout<<"Número elementos: "<<i<<" Repetición: "<<j+1<<" Tiempo: "<<timer.elapsed()<<endl;
                time+=(double) timer.elapsed();
            }
            cout<<"Resultado-Numero elementos: "<<i<<" Tiempo total: "<<time<<endl;
            tiemposReales.push_back(time/rep);
            numeroElementos.push_back(i);
        }
        ++cont;
    }
}