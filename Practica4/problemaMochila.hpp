#ifndef MOCHILA
#define MOCHILA


#include <vector>
#include "material.hpp"
#include "materialUsado.hpp"

using namespace std;

void cargarMateriales(vector<Material> &materiales, const char *nombreFichero);
void mochila(int volumenMochila, vector<Material> &materiales, vector<vector <float> >& matrizEstados);
void obtenerSolucion(vector<vector <float>> &matrizEstados, vector<Material> &materiales, vector<MaterialUsado> &solucion);
void escribirSolucion(vector<MaterialUsado> &solucion);

#endif

