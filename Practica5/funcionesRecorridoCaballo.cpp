#include <iostream>
#include <vector>
#include "casilla.hpp"

#include "funcionesRecorridoCaballo.hpp"

bool comprobarSalto(vector<vector<bool>> &tablero, int nuevaFila, int nuevaColumna){
    if(nuevaFila>=tablero.size() || nuevaColumna>=tablero.size() || nuevaFila<=0 || nuevaColumna <=0)
        return false;
    else
        return !(tablero[nuevaFila][nuevaColumna]);
}

void Caballo(int n, int fila, int columna, vector<vector<bool>> tablero, vector<Casilla> solucion, vector<vector<Casilla>> &soluciones)
{    
    bool Mumd, MuMd, mumd, muMd, mdmu, Mdmu, MdMu, mdMu;


    if(!soluciones.empty() && n>=6)
        return;

    if(fila==1 && columna == 1){
        tablero[1][1]= true;
    }


    if(MuMd = comprobarSalto(tablero, fila + 1, columna + 2)){
        tablero[fila + 1][columna + 2] = true;
        solucion.push_back(Casilla(fila, columna));
        Caballo(n, fila + 1, columna + 2, tablero,solucion, soluciones);
        solucion.pop_back();
        tablero[fila + 1][columna + 2] = false;
    }
    if(Mumd = comprobarSalto(tablero, fila + 1, columna - 2)){
        tablero[fila + 1][columna - 2] = true;
        solucion.push_back(Casilla(fila, columna));
        Caballo(n, fila + 1, columna - 2, tablero,solucion, soluciones);
        solucion.pop_back();
        tablero[fila + 1][columna - 2] = false;
    }

    if(mumd = comprobarSalto(tablero, fila -1, columna-2)){
        tablero[fila - 1][columna - 2] = true;
        solucion.push_back(Casilla(fila, columna));
        Caballo(n, fila - 1, columna - 2, tablero,solucion, soluciones);
        solucion.pop_back();
        tablero[fila - 1][columna - 2] = false;
    }
 
    if(muMd = comprobarSalto(tablero, fila -1, columna +2)){
        tablero[fila - 1][columna + 2] = true;
        solucion.push_back(Casilla(fila, columna));
        Caballo(n, fila - 1, columna + 2, tablero,solucion, soluciones);
        solucion.pop_back();
        tablero[fila - 1][columna + 2] = false;
    }

    if(mdmu = comprobarSalto(tablero, fila - 2, columna -1)){
        tablero[fila - 2][columna - 1] = true;
        solucion.push_back(Casilla(fila, columna));
        Caballo(n, fila - 2, columna - 1, tablero, solucion, soluciones);
        solucion.pop_back();
        tablero[fila - 2][columna - 1] = false;
    }
    
    if(Mdmu = comprobarSalto(tablero, fila + 2, columna - 1)){
        tablero[fila + 2][columna -1] = true;
        solucion.push_back(Casilla(fila, columna));
        Caballo(n, fila + 2, columna - 1, tablero, solucion, soluciones);
        solucion.pop_back();
        tablero[fila +2][columna -1] = false;
    }

    if(MdMu = comprobarSalto(tablero, fila + 2, columna + 1)){
        tablero[fila + 2][columna + 1] = true;
        solucion.push_back(Casilla(fila, columna));
        Caballo(n, fila + 2, columna + 1, tablero, solucion, soluciones);
        solucion.pop_back();
        tablero[fila + 2][columna + 1] = false;
    }
     
    if(mdMu = comprobarSalto(tablero, fila - 2, columna + 1)){
        tablero[fila - 2][columna + 1] = true;
        solucion.push_back(Casilla(fila, columna));
        Caballo(n, fila - 2, columna + 1, tablero, solucion, soluciones);
        solucion.pop_back();
        tablero[fila - 2][columna + 1] = false;
    }

    if(!(mdMu || MdMu || Mdmu || mdmu || MuMd || Mumd || muMd || mumd)){

        bool full = true;
        for(int i = 1; i<n+1; i++){
            for(int j = 1; j<n+1; j++){
                full&=tablero[i][j];
                if(!full)
                    break;
            }
            if(!full)
                break;
        }

        if(full){
            solucion.push_back((Casilla(fila, columna)));
            soluciones.push_back((solucion));
            solucion.pop_back();
            if (n>6){
                mostrarSoluciones(soluciones);
                exit(EXIT_SUCCESS);
            }
        }
    }
}

void mostrarSolucion(const vector <Casilla> solucion)
{
    for (size_t i = 0; i < solucion.size(); i++)
        solucion[i].mostrarCasilla();
    cout << "\n";
    
    if (comprobarSolucion(solucion))
        cout << "Solución correcta" << endl;
    else
        cout << "Solución incorrecta" << endl;
}

void mostrarSoluciones(const vector <vector <Casilla>> soluciones)
{
	cout << soluciones.size() << " SOLUCIONES \n";
    for (size_t i = 0; i < soluciones.size(); i++)
    {
        cout << "Solucion " << i << " : ";
        mostrarSolucion(soluciones[i]);
    }
}

bool comprobarSolucion(const vector <Casilla> &solucion)
{
    vector< vector <bool> > tablero(solucion.size() + 1, std::vector<bool>(solucion.size() + 1, false));
    for (size_t i = 0; i < solucion.size(); i++)
    {
        if (tablero[solucion[i].fila()][solucion[i].columna()] == true)
            return false;
        else
            tablero[solucion[i].fila()][solucion[i].columna()] = true;
    }
    return true;
}






