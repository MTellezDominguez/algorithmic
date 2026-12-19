#include <iostream>
#include "funcionesRecorridoCaballo.hpp"
#include "funcionesMedioNivel.hpp"
#include "casilla.hpp"
using namespace std;

void recorridoCaballo0(){
    int x=8, y, caminos=0;
    cout<<"¿En que casilla quieres terminar: (Columna x, Fila 8)?"<<endl;
    cin>>y;

    if(y<1 || y>8){
        cout<<"ERROR(FUERA DE LOS LÍMITES)\n"<<endl;
    } else {
        Caballo0(x, y, caminos); 
        cout<<"Caminos: "<<caminos<<endl;
    }
}

void recorridoCaballo1(){
    int x=8, y;
    vector <Casilla> solucion;
    vector <vector <Casilla>> soluciones;
    cout<<"¿En que casilla quieres terminar: (Columna x, Fila 8)?"<<endl;
    cin>>y;
    
    if(y<1 || y>8){
        cout<<"ERROR(FUERA DE LOS LÍMITES)\n"<<endl;
    } else {
        Caballo1(x, y, solucion, soluciones); 
        mostrarSoluciones(soluciones);
        cout<<"\nCaminos: "<<soluciones.size()<<endl;
    }
}

void recorridoCaballo2(){
    int yinicio, yfin;
    vector <Casilla> solucion;
    vector <vector <Casilla>> soluciones;
    cout<<"¿En que casilla quieres comenzar: (Columna x, Fila 1)?"<<endl;
    cin>>yinicio;
    cout<<"¿En que casilla quieres terminar: (Columna x, Fila 8)?"<<endl;
    cin>>yfin;
    
    if(yinicio<1 || yinicio>8 || yfin < 1 || yinicio > 8){
        cout<<"ERROR(FUERA DE LOS LÍMITES)\n"<<endl;
    } else {
        Caballo2(8,yfin, yinicio, solucion, soluciones); 
        mostrarSoluciones(soluciones);
        cout<<"\nCaminos: "<<soluciones.size()<<endl;
    }    
}