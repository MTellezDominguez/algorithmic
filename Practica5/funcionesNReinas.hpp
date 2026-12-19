#ifndef FUNCIONESNREINAS_H
#define FUNCIONESNREINAS_H

    #include <vector>
    using namespace std;

    void nReinasBacktracking(int n, vector< vector<int>> &soluciones);
    bool nReinasLasVegas(int n, vector<int> &solucion);
    bool lugar(const vector<int> &x, const int fila);
    void escribirSoluciones(const vector< vector <int> >&soluciones);
    void escribirSolucion(const vector<int> &solucion);
   
#endif
