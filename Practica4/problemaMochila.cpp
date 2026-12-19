#include <fstream>
#include <vector>
#include <iostream>
#include "problemaMochila.hpp"
#include "material.hpp"
#include "materialUsado.hpp"

using namespace std;

void cargarMateriales(vector<Material> &materiales, const char *nombreFichero)
{
	ifstream fichero(nombreFichero);
	int etiqueta;
    float volumen, precio;
	
	while(fichero >> etiqueta >> volumen >> precio)
	{
		Material m(etiqueta, volumen, precio);
		materiales.push_back(m);
	}
}


//Algoritmo basado en programación dinámica que aplica el metodo para resolver el problema de la mochila.
void mochila(int volumenMochila, vector<Material> &materiales, vector<vector <float>>& matrizEstados)
{ 
	int size = materiales.size();
	for(int i=0; i<size; ++i){
		matrizEstados[i][0] = 0;
	}

	for(int j = 0; j < volumenMochila + 1; ++j){
		if(j<materiales[0].getVolumen()){
			matrizEstados[0][j] = 0;
		}else{
			matrizEstados[0][j] = materiales[0].getPrecio() * materiales[0].getVolumen();
		}
	}

	for(int i = 1; i<size; ++i){
		for(int j = 1; j<volumenMochila +1; ++j){
			if(j<materiales[i].getVolumen()){
				matrizEstados[i][j] = matrizEstados[i-1][j];
			}else{
				matrizEstados[i][j] = max(matrizEstados[i-1][j], materiales[i].getPrecio() * materiales[i].getVolumen() + matrizEstados[i-1][j-materiales[i].getVolumen()]);
			}
		}
	}
}

void obtenerSolucion(vector<vector <float>> &matrizEstados, vector<Material> &materiales, vector<MaterialUsado> &solucion)
{
	int fila = materiales.size() - 1;
	int columna = matrizEstados[0].size()-1;

	while(matrizEstados[fila][columna] != 0 && fila != 0){
		if(matrizEstados[fila - 1][columna] < matrizEstados[fila][columna]){
			solucion.push_back(MaterialUsado(materiales[fila], materiales[fila].getVolumen()));
			columna-=materiales[fila].getVolumen();
			--fila;
		}else{
			--fila;
		}
	}
	if(fila == 0 && matrizEstados[fila][columna] != 0){
		solucion.push_back(MaterialUsado(materiales[0], materiales[0].getVolumen()));
	}
}

void escribirSolucion(vector<MaterialUsado> &solucion)
{
    float costeMochila = 0.0;
	for(unsigned int i=0; i < solucion.size(); i++)
	{
		cout << solucion[i].getVolumenUsado() << " unidades de material " << solucion[i].getMaterial().getEtiqueta() << " de precio " 
        << solucion[i].getMaterial().getPrecio() << " y de volumen " << solucion[i].getMaterial().getVolumen() << endl;
        costeMochila += solucion[i].getVolumenUsado() * solucion[i].getMaterial().getPrecio();
	}
    cout << "Coste Final de la Mochila: " << costeMochila << endl;
}

