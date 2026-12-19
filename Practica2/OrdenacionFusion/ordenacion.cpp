#include <vector>
#include <iostream>

#include "ordenacion.hpp"
#include "funcionesAuxiliares.hpp"

#include <limits>
#include "Clock.hpp"


void fusionar(vector<int> vIzquierdo, vector<int> vDerecho, vector<int> &vectorFusionado) 
{
   size_t i=0, j=0;
   vIzquierdo.push_back(numeric_limits<int>::max());
   vDerecho.push_back(numeric_limits<int>::max());
   for(size_t k=0; k < (vIzquierdo.size() + vDerecho.size() - 2); ++k){
		if(vIzquierdo[i] < vDerecho[j]){
			vectorFusionado[k] = vIzquierdo[i];
			++i;
		}else{
			vectorFusionado[k] = vDerecho[j];
			++j;
		}
   }
}

void ordenarFusion(vector<int> &v,int nInsercion) 
{
	int l = v.size();
	if(l <= nInsercion){
		ordenacionInsercion(v);
	}else{
		vector<int> v1(v.begin(), v.begin() + v.size()/2);
		vector<int> v2(v.begin() + v.size()/2, v.end());
		ordenarFusion(v1, nInsercion);
		ordenarFusion(v2, nInsercion);
		fusionar(v1, v2, v);
	}
	
}

void ordenacionInsercion (vector<int> &v) 
{
	v.insert(v.begin(),0); //Creamos un centinela
	for (size_t i = 1 ; i < v.size() ; i++) 
    {
		v[0] = v[i];
		size_t j = i-1;
		while (v[j] > v[0]) 
        {
			v[j+1] = v[j];
			j--;
		}
		v[j+1] = v[0];
	}
	v.erase(v.begin()); //Eliminamos centinela
	
}


void tiemposOrdenacionFusion(int n, int nMin, int nMax, int incremento, vector <double> &tiemposReales, vector <int> &numeroElementos)
{
	Clock timer;
	vector <int> original(n);
	rellenarVector(original);
	for(int i = nMin; i<=nMax; i+=incremento){
		vector<int> v = original;
		timer.start();
		ordenarFusion(v, i);
		timer.stop();
		numeroElementos.push_back(i);
		tiemposReales.push_back(timer.elapsed());
		cout<<"Numero Elementos Inserción: "<<i<<" -> Tiempo: "<<timer.elapsed()<< " microsegundos.\n";
	}
	guardarTiemposRealesFichero(numeroElementos, tiemposReales, "datosFinales.txt");
}
