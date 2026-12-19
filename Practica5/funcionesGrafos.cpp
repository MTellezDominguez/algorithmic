#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include "funcionesGrafos.hpp"

using namespace std;

//Función que carga las ciudades del fichero
void cargarCiudades(const string nombreFichero, vector<string> &nombres)
{
    string aux;
    ifstream fichero;

    //Abrimos fichero para lectura
    fichero.open(nombreFichero.c_str());
    if (!fichero)
    {
        cout << "No se ha podido abrir el fichero \n";
        exit(0);
    }

    //Leemos el fichero y almacenamos las ciudades en el vector de nombres
    while(fichero >> aux)
        nombres.push_back(aux);

    fichero.close();
}

//Función que muestra las ciudades por pantalla. Se usará para seleccionar la ciudad origen
void mostrarCiudades(const vector<string> &ciudad)
{
    for (size_t i = 0; i < ciudad.size(); i++)
        cout << i << ". " << ciudad[i] << endl;
}

//Función que carga la matriz de conexión del grafo desde un fichero de texto.
//La primera línea contendrá el número de nodos y las siguientes serán las filas de la matriz de conexión.
void cargarMatrizConexion(const string nombreFichero, vector <vector<double> > &matrizConexion)
{
    double aux;
    int ordenMatriz;
    ifstream fichero;

    //Abrimos fichero para lectura
    fichero.open(nombreFichero.c_str());
    if (!fichero)
    {
        cout << "No se ha podido abrir el fichero \n";
        exit(0);
    }
    //Leemos el orden de la matriz de conexion que es el primer registro del fichero
    fichero >> ordenMatriz;

    //Ahora reservamos una matriz de conexión
    matrizConexion = vector< vector< double > >(ordenMatriz, vector< double >(ordenMatriz));

    //Ahora cargamos la matriz desde el fichero, leyéndola por filas
    for(int i = 0; i < ordenMatriz; i++)
        for(int j = 0; j < ordenMatriz; j++)
            fichero >> matrizConexion[i][j];

    fichero.close();
}

//Muestra por pantalla la matriz de conexión
void mostrarMatrizConexion(const vector< vector<double>> &matriz)
{
    int n = matriz.size();

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
            cout << matriz[i][j] << "  ";
        cout << endl;
    }
}

//Muestra los números de nodos que conforman el vector camino
void mostrarCamino(const vector<int> &camino)
{
    for (int i = 0; i < camino.size(); i++)
        cout << camino[i] << " -> ";
    cout << endl;
}

//Muestra la solución óptima al problema del viajante de comercio.
void mostrarSolucionOptima(const vector<string> &nombresCiudades, const vector< vector<double> > &matrizConexion, const vector <int> &camino, double distanciaMinima)
{
    cout <<" El recorrido sería: " << endl;
    for (int i = 0; i < camino.size() - 1; i++)
    {
        cout << nombresCiudades[camino[i]] << " -> " << nombresCiudades[camino[i + 1]] << "  " << matrizConexion[camino[i]][camino[i + 1]] << "km ||";
    }
    cout << nombresCiudades[camino[camino.size() - 1]] << " -> " << nombresCiudades[camino[0]] << "  " << matrizConexion[camino[camino.size() - 1]][camino[0]] << "km";

    cout << " \n El recorrido total son " << distanciaMinima << " km." << endl;
}

//Muestra todos los ciclos hamiltonianos del grafo contenidos en la matriz ciclosHamiltonianos
void mostrarCiclosHamiltonianos(const vector<string> &nombresCiudades, const vector< vector<int> > &ciclosHamiltonianos)
{
    for (int i = 0; i < ciclosHamiltonianos.size(); i++)
    {
        cout <<" CICLO " << i + 1 << " : " << endl;
        for (int j = 0; j < ciclosHamiltonianos[i].size(); j++)
            cout << nombresCiudades[ciclosHamiltonianos[i][j]] << " -> ";
        cout << nombresCiudades[ciclosHamiltonianos[i][0]] << endl;
    }
}

//Esta funcion suma las distancias que componen un camino. En caso de que el camino contenga a todos los nodos y
//forme un ciclo, calcula la longitud del ciclo hamiltoniano ya que añade el lado que cierra el camino.

double sumarDistancias(const vector< vector<double> > &matrizConexion, const vector <int> &camino)
{
    double distancia = 0.0;

    unsigned int i = 0;
    if (camino[camino.size() -1] != -1) 
    {
        //Se ha completado un ciclo hamiltoniano, por lo que hay que sumar el lado que cierra el ciclo
        for (int i = 0; i < camino.size() - 1; i++)
            distancia += matrizConexion[camino[i]][camino[i + 1]];
        distancia += matrizConexion[camino[camino.size() - 1]][camino[0]];
        
    }
    else
    {
        //No se ha completado el camino, por lo que se suma hasta el último nodo que se ha visitado
        while(camino[i + 1] != -1)
        {
            distancia += matrizConexion[camino[i]][camino[i + 1]];
            i++;
        }
    }

    return distancia;
}

//Esta función obtiene el siguiente nodo cuando se está calculando un ciclo Hamiltoniano 
//o cuando se está resolviendo el problema del viajante de comercio.
int siguienteNodo(int k, const vector< vector<double> > &m, vector <int> camino)
{
    int n = m.size();
    for (int candidato = camino[k] + 1; candidato < n; candidato++)
    {
        camino[k] = candidato;
        
        //Se comprueba si conecta con el nodo anterior
        if (m[camino[k - 1]][camino[k]] < 10000000.0)
        {
            //Se comprueba si no ha sido usado antes
            int j = 0;
            while(camino[j] != camino[k])
                j++;

            //No coincide con ninguno de los anteriores            
            if (j == k)
            {
                //Si es el último, comprobamos que también esté conectado al primero
                if (k < n - 1)
                {
                    return camino[k];
                }
                    
                else
                {
                    if (k == n - 1)
                    {   
                        //Si es el último, comprobamos que también esté conectado al primero
                        if (m[camino[k]][camino[0]] < 10000000.0)
                        {
                            return camino[k];
                        }
                    }
                }
            }
        }
    }
    return -1;
}


//Esta función calcula todos los ciclos Hamiltonianos de un grafo.
void ciclosHamiltonianos(int k, const vector< vector<double> > &m, vector< vector<int> > &ciclos, vector <int> camino)
{
    while((camino[k] = siguienteNodo(k, m, camino)) != -1){
        if(k==m.size()-1){
            ciclos.push_back(camino);
        }else{
            ciclosHamiltonianos(k+1, m, ciclos, camino);
        }
    } 
}

//Esta función obtiene la solución óptima del problema del viajante de comercio por backtracking.
void obtenerSolucionOptimaSinPoda(int k, const vector< vector<double> > &m, vector <int> camino, 
vector <int> &caminoOptimo, double &distanciaOptima)
{
    while((camino[k] = siguienteNodo(k, m, camino)) != -1){
        if(k==m.size()-1){
            int suma = 0;
            for(int i = 0; i<=(camino.size() - 1); ++i){
                if(i==camino.size() - 1){
                    suma+=m[camino[i]][camino[0]];
                }else{
                    suma+=m[camino[i+1]][camino[i]];
                }
            }
            if(suma<distanciaOptima){
                distanciaOptima = suma;
                caminoOptimo = camino;
            }
        }else{
            obtenerSolucionOptimaSinPoda(k+1, m, camino, caminoOptimo, distanciaOptima);
        }
    } 
}

//Esta función obtiene la solución óptima del problema del viajante de comercio por Backtracking usando poda para acelerar el proceso.
void obtenerSolucionOptimaConPoda(int k, const vector< vector<double> > &m, vector <int> camino, 
vector <int> &caminoOptimo, double &distanciaOptima)
{
    while((camino[k] = siguienteNodo(k, m, camino)) != -1){
        
        int suma = 0;
        for(int i = 0; i<k; ++i){
            suma+=m[camino[i+1]][camino[i]];
        }

        if(suma>=distanciaOptima){
            continue;
        }else{
            if(k==m.size()-1){
                    suma+=m[camino[camino.size() - 1]][camino[0]];
                    if(suma<distanciaOptima){
                        distanciaOptima = suma;
                        caminoOptimo = camino;
                    }
            }else{
                obtenerSolucionOptimaConPoda(k+1, m, camino, caminoOptimo, distanciaOptima);
            }
        }

    } 
}

