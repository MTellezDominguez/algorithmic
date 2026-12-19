#include <iostream>
#include <vector> //para manejar la clase vector de la STL>
#include <cmath>
#include <cstdlib>
#include <ctime>
#include "menu.hpp"
#include "algoritmos.hpp"
#include "ajustes.hpp"
#include "general.hpp"
using namespace std;

void ordenacionBurbuja(){
    size_t nMin, nMax, inc, rep;
    vector <double> tiemposReales;
    vector <double> numeroElementos;
    vector <double> tiempoEstimados;
    vector <double> a;
    vector <int> v;

    cout<<"Introduce el número mínimo de elementos:\n";
    cin>>nMin;
    cout<<"Introduce el número maximo de elementos:\n";
    cin>>nMax;
    cout<<"Introduce el incremento de elementos:\n";
    cin>>inc;
    cout<<"Introduce el número de repeticiones por caso:\n";
    cin>>rep;
    cout<<"Calculando...\n";

    tiemposOrdenacionBurbuja(nMin, nMax, inc, rep, tiemposReales, numeroElementos);
    ajustePolinomico(numeroElementos, tiemposReales, a, 2);
    //cout<<"Estimando...\n";
    calcularTiemposEstimadosPolinomico(numeroElementos, a, tiempoEstimados);
    //cout<<"Estimado...\n";
    double coeficientedeterminacion=calcularCoeficienteDeterminacion(tiemposReales, tiempoEstimados);
    //cout<<"CD="<<coeficientedeterminacion<<endl;
    guardarTiemposFichero("datosFinales.txt", numeroElementos, tiemposReales, tiempoEstimados);
    //cout<<"Guardado\n";
    cout<<"Ecuación de curva ajustada por mínimos cuadrados: "<<a[0]<<" + "<<a[1]<<"n + "<<a[2]<<"n^2"<<endl;
    cout<<"Coeficiente de determinación: "<<coeficientedeterminacion<<endl;

    int n;
    do{
        
        cout<<"Introduce el número de elementos para estimar su tiempo:                                             (0 para salir)"<<endl;
        cin>>n;
        if(n>0){
            double seconds = calcularTiempoEstimadoPolinomico(n, a)/1000000;
            double minutes = seconds / 60;
            double hours = minutes / 60;
            double days = hours / 24;
            double years = days / 365.25;
            cout<<"Resultados estimación: "<<seconds<<"s "<<minutes<<"m "<<hours<<"h "<<days<<"d "<<years<<"a"<<endl;
        }
    }while(n>0);
}

void matrizCuadrado(){
    size_t nMin, nMax, inc, rep=1;
    vector <double> tiemposReales;
    vector <double> numeroElementos;
    vector <double> tiempoEstimados;
    vector <double> a;
    vector <int> v;

    cout<<"Introduce el número mínimo de orden:\n";
    cin>>nMin;
    cout<<"Introduce el número maximo de orden:\n";
    cin>>nMax;
    cout<<"Introduce el incremento de orden:\n";
    cin>>inc;
    cout<<"Calculando...\n";

    tiemposMatrizCuadrada(nMin, nMax, inc, rep, tiemposReales, numeroElementos);
    ajustePolinomico(numeroElementos, tiemposReales, a, 3);
    calcularTiemposEstimadosPolinomico(numeroElementos, a, tiempoEstimados);
    double coeficientedeterminacion=calcularCoeficienteDeterminacion(tiemposReales, tiempoEstimados);
    guardarTiemposFichero("datosFinales.txt", numeroElementos, tiemposReales, tiempoEstimados);
    cout<<"Ecuación de curva ajustada por mínimos cuadrados: "<<a[0]<<" + "<<a[1]<<"n + "<<a[2]<<"n^2 + "<<a[3]<<"n^3"<<endl;
    cout<<"Coeficiente de determinación: "<<coeficientedeterminacion<<endl;

    int n;
    do{
        
        cout<<"Introduce el orden de la matriz para estimar su tiempo:                                             (0 para salir)"<<endl;
        cin>>n;
        if(n>0){
        double t_total = calcularTiempoEstimadoPolinomico(n, a) / 1000000.0;
        long long t_int = t_total;
        
        long long anos = t_int / 31536000;
        long long dias = (t_int % 31536000) / 86400;
        long long horas = (t_int % 86400) / 3600;
        long long minutos = (t_int % 3600) / 60;
        double segundos = (t_int % 60) + (t_total - t_int);
        
        cout<<"Resultados estimación: "<<anos<<"a "<<dias<<"d "<<horas<<"h "<<minutos<<"m "<<segundos<<"s"<<endl;
    }
    }while(n>0);
}

void fibonacciRecursivo(){
    size_t nMin, nMax, inc, rep;
    vector <double> tiemposReales;
    vector <double> numeroElementos;
    vector <double> tiempoEstimados;
    vector <double> a;
    vector <int> v;

    cout<<"Introduce el primer término a calcular:\n";
    cin>>nMin;
    cout<<"Introduce el último término a calcular:\n";
    cin>>nMax;
    cout<<"Introduce el incremento de elementos:\n";
    cin>>inc;
    cout<<"Introduce el número de repeticiones por caso:\n";
    cin>>rep;
    cout<<"Calculando...\n";

    tiemposFibonacciRecursivo(nMin, nMax, inc, rep, tiemposReales, numeroElementos);
    ajusteExponencial(numeroElementos, tiemposReales, a);
    //cout<<"Estimando...\n";
    calcularTiemposEstimadosExponencial(numeroElementos, a, tiempoEstimados);
    //cout<<"Estimado...\n";
    double coeficientedeterminacion=calcularCoeficienteDeterminacion(tiemposReales, tiempoEstimados);
    guardarTiemposFichero("datosFinales.txt", numeroElementos, tiemposReales, tiempoEstimados);
    //cout<<"Guardado\n";
    cout<<"Ecuación de curva ajustada por mínimos cuadrados: "<<a[0]<<" + "<<a[1]<<"2^n"<<endl;
    cout<<"Coeficiente de determinación: "<<coeficientedeterminacion<<endl;

    int n;
    do{
        
        cout<<"Introduce los terminos de la sucesión para estimar su tiempo:                                             (0 para salir)"<<endl;
        cin>>n;
        if(n>0){
            double seconds = calcularTiempoEstimadoExponencial(n, a)/1000000;
            double minutes = seconds / 60;
            double hours = minutes / 60;
            double days = hours / 24;
            double years = days / 365.25;
            cout<<"Resultados estimación: "<<seconds<<"s "<<minutes<<"m "<<hours<<"h "<<days<<"d "<<years<<"a"<<endl;
        }
    }while(n>0);
}


void ordenacionBurbujaProbabilistico(){
    size_t nMin, nMax, inc, rep;
    vector <double> tiemposReales;
    vector <double> numeroElementos;
    vector <double> tiempoEstimados;
    vector <double> a;
    vector <double> tiemposRealesprueba;
    vector <double> numeroElementosprueba;
    vector <double> tiempoEstimadosprueba;

    vector <int> v;

    cout<<"Introduce el número mínimo de elementos:\n";
    cin>>nMin;
    cout<<"Introduce el número maximo de elementos:\n";
    cin>>nMax;
    cout<<"Introduce el incremento de elementos:\n";
    cin>>inc;
    cout<<"Introduce el número de repeticiones por caso:\n";
    cin>>rep;
    cout<<"Calculando...\n";

    tiemposOrdenacionBurbujaProbabilistico(nMin, nMax, inc, rep, tiemposReales, numeroElementos, numeroElementosprueba, tiemposRealesprueba);
    ajustePolinomico(numeroElementos, tiemposReales, a, 2);
    //cout<<"Estimando...\n";
    calcularTiemposEstimadosPolinomico(numeroElementos, a, tiempoEstimados);
    //cout<<"Estimado...\n";
    double coeficientedeterminacion=calcularCoeficienteDeterminacion(tiemposReales, tiempoEstimados);
    //cout<<"CD="<<coeficientedeterminacion<<endl;
    cout<<"Ecuación de curva ajustada por mínimos cuadrados: "<<a[0]<<" + "<<a[1]<<"n + "<<a[2]<<"n^2"<<endl;
    
    cout<<"Comparando datos reales y datos estimados...\n";
    calcularTiemposEstimadosPolinomico(numeroElementosprueba, a, tiempoEstimadosprueba);
    for(size_t i=0; i<numeroElementosprueba.size(); ++i){
        cout<<"Tiempos reales:"<<tiemposRealesprueba[i]<< "ms vs Tiempos Estimados: "<<tiempoEstimadosprueba[i]<<"ms \n";
    }
    double coeficientedeterminacionprueba=calcularCoeficienteDeterminacion(tiemposRealesprueba, tiempoEstimadosprueba);
    cout<<"Coeficiente de determinación del 80%: "<<coeficientedeterminacion<<endl;
    cout<<"Coeficiente de determinación de la prueba: "<<coeficientedeterminacionprueba<<endl;
}