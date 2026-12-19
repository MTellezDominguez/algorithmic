
#include <fstream>
#include <iostream>
#include <vector>
#include "problemaCambio.hpp"
#include "moneda.hpp"

using namespace std;

//Algoritmo basado en programación dinámica  para calcular la matriz de estados óptimos para obtener la solución.
void cambio(int cantidad, vector <Moneda> sistemaMonetario, vector<vector <int>>& matrizEstados)
{
	int size = sistemaMonetario.size();
	for(int i = 0; i < size; ++i)
		matrizEstados[i][0] = 0;

	for(int i = 0; i<size; ++i){
		for(int j=0; j<=cantidad; ++j){
			if(i == 0){
				matrizEstados[i][j] = 1 + matrizEstados[i][j-sistemaMonetario[i].getValor()];
			}else{				
				if(j < sistemaMonetario[i].getValor()){
					matrizEstados[i][j] = matrizEstados[i - 1][j];
				}else{
					matrizEstados[i][j] = min(matrizEstados[i-1][j], 1 + matrizEstados[i][j-sistemaMonetario[i].getValor()]);
				}
			}
		}
	}
}

//Funcion para obtener la solución a partir de la matriz de estados
void obtenerSolucion( vector<vector <int>>& matrizEstados, vector <Moneda> &sistemaMonetario, vector<int> &solucion)
{
	int i = sistemaMonetario.size()-1;
	int j = matrizEstados[0].size() -1;
	solucion = vector<int>(sistemaMonetario.size(), 0);

	while(matrizEstados[i][j] != 0){
		if(i == 0){
			solucion[i] = matrizEstados[i][j];
			j=0;
		}else if(matrizEstados[i][j] == matrizEstados[i-1][j]){
			i--;
		}else{
			solucion[i]++;
			j-=sistemaMonetario[i].getValor();
		}
	}
}

//lectura de fichero del sistema monetario 
void cargarSistemaMonetario(vector<Moneda> &sistemaMonetario, const char *nombreFichero)
{
	ifstream fichero(nombreFichero);
	
	int valor;
	
	while(fichero >> valor)
	{
		Moneda m(valor);
		sistemaMonetario.push_back(m);
	}

	fichero.close();
}



void escribirSolucion(vector<int> &solucion, vector<Moneda> &sistemaMonetario)
{
	double suma = 0;
	for(unsigned int i = 0; i < sistemaMonetario.size(); ++i)
	{
		if (solucion[i] != 0)
		{		
			cout << solucion[i] << " unidades de " << sistemaMonetario[i].getValor() << endl;
			suma += solucion[i] * sistemaMonetario[i].getValor();
		}
	}
	cout << "Total: " << suma/100 << " euros" << endl;

}

		

