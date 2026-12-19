#ifndef CASILLA_H
#define CASILLA_H

#include <cassert>
#include <iostream>

using namespace std;
/* Estructura de Casilla, representada popr fila y columna */
class Casilla
{
  public:
		Casilla()
		{
			_fila = 1;
			_columna = 1;

		};
		Casilla(int fila, int columna)
        { 
            //Comprobamos que la casilla no se sale del tablero            
            assert(fila >0 and fila < 9);
            assert(columna > 0 and columna < 9);
			_fila = fila;
			_columna = columna;
		};

        ~Casilla(){};	

		inline int fila()const //Observador
		{
			return _fila;
		};
			
		inline int columna()const //Observador
		{
			return _columna;
		};

		inline void fila(const int &fila) //Modificador
		{
			_fila = fila;
		};

		inline void columna(const int &columna) //Modificador
		{
			_columna = columna;
		};

        inline void mostrarCasilla() const
        {
            cout << "(" << _fila << ", " << _columna << ") ";
        };

	private:
 		int _fila; /* fila de la Casilla */
 		int _columna; /* columna de la Casilla */
 		
};


#endif
