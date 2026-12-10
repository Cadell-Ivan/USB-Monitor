
#ifndef DISPOSITIVO_H
#define DISPOSITIVO_H

#include <string>

// Estructura que almacena los datos de cada dispositivo USB
struct Dispositivo {
    int id;
    std::string nombre;
    std::string tipo;
    std::string fabricante;
    std::string modelo;
    std::string fechaRegistro;
    std::string estado;
    int conexiones;

    // Constructor por defecto
    Dispositivo();
};

#endif
