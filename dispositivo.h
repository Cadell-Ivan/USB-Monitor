#ifndef DISPOSITIVO_H
#define DISPOSITIVO_H

#include <string>

using namespace std;

//esta es la estructura que almacena los datso
struct Dispositivo
{
    int id;
    string nombre;
    string tipo;
    string fabricante;
    string modelo;
    string fechaderegistro;
    string estado;
    int conexiones;

    //constructor
    Dispositivo();
};

#endif 