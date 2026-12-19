
#include <fstream>
#include <iostream>
#include <vector>
#include "problemaCambio.hpp"
#include "moneda.hpp"

using namespace std;


//Algoritmo voraz que aplica el metodo para resolver el problema del cambio.
void cambio(int cantidad, vector<Moneda> sistemaMonetario, vector<int>& solucion)
{
	int c = cantidad;

	/*while(c!=0 || i<sistemaMonetario.size()){
		int r=c/sistemaMonetario[i].getValor();
		if(r > 0){
			for(int j=0; j<r; ++j){
				solucion.push_back(sistemaMonetario[i].getValor());
			}
			c = c%sistemaMonetario[i].getValor();
		}else{
			++i;
		}
	}*/

	for(size_t i=0; i<sistemaMonetario.size(); ++i){
		solucion.push_back(c/sistemaMonetario[i].getValor());
		c = c%sistemaMonetario[i].getValor();
	}
}

void cargarSistemaMonetario(vector<Moneda> &sistemaMonetario, const char *nombreFichero)
{
	ifstream f(nombreFichero);
	if(!f.is_open()){
		cerr<<"Error: No se pudo abrir el archivo"<<endl;
		return;
	}

	int m;

	while(f >> m){
		//cout<<m;
		sistemaMonetario.push_back(Moneda(m));
	}

	f.close();
	if(f.is_open()){
		cerr<<"Error: No se pudo cerrar el archivo"<<endl;
		return;
	}

	//cout<<sistemaMonetario.size();
}

void escribirSolucion(vector<int> &solucion, vector<Moneda> &sistemaMonetario)
{
	double suma = 0;
	for(unsigned int i=0; i<sistemaMonetario.size(); i++)
	{
		cout << solucion[i] << " unidades de " << sistemaMonetario[i].getValor() << endl;
		suma += solucion[i] * sistemaMonetario[i].getValor();
	}
	cout << "Total: " << suma/100 << " euros" << endl;

}
 
		

