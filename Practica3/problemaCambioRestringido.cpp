
#include <fstream>
#include <iostream>
#include <vector>
#include "problemaCambioRestringido.hpp"
#include "monedaRestringida.hpp"

using namespace std;



//Algoritmo voraz que aplica el metodo para resolver el problema del cambio con restriiciones de las monedas.
void cambioRestringido(int cantidad, vector<MonedaRestringida> sistemaMonetarioRestringido, vector<int>& solucion)
{
	int c = cantidad;

	for(size_t i=0; i<sistemaMonetarioRestringido.size(); ++i){
		if(c/sistemaMonetarioRestringido[i].getValor() > sistemaMonetarioRestringido[i].getCantidad()){
			solucion.push_back(sistemaMonetarioRestringido[i].getCantidad());
			c -= (sistemaMonetarioRestringido[i].getCantidad() * sistemaMonetarioRestringido[i].getValor());
		}else{
			solucion.push_back(c/sistemaMonetarioRestringido[i].getValor());
			c = c%sistemaMonetarioRestringido[i].getValor();
		}
	}
}

void cargarSistemaMonetarioRestringido(vector<MonedaRestringida> &sistemaMonetarioRestringido, const char *nombreFichero)
{
	ifstream f(nombreFichero);
	if(!f.is_open()){
		cerr<<"Error: No se pudo abrir el archivo"<<endl;
		return;
	}

	int m, c;

	while(f >> m >> c){
		sistemaMonetarioRestringido.push_back(MonedaRestringida(m, c));
	}

	f.close();
	if(f.is_open()){
		cerr<<"Error: No se pudo cerrar el archivo"<<endl;
		return;
	}
}

void escribirSolucionRestringida(vector<int> &solucion, vector<MonedaRestringida> &sistemaMonetarioRestringido)
{
	double suma = 0;
	for(unsigned int i=0; i<sistemaMonetarioRestringido.size(); i++)
	{
		cout << solucion[i] << " unidades de " << sistemaMonetarioRestringido[i].getValor() << " cuyo límite era " << sistemaMonetarioRestringido[i].getCantidad() << endl;
		suma += solucion[i] * sistemaMonetarioRestringido[i].getValor();
	}
	cout << "Total: " << suma/100 << " euros" << endl;
}
 
		

