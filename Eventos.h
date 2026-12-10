#pragma once
#include <string>

// Tipos de evento que emite el detector.
// "Desconocido" NO lo emite el detector: lo decide quien se suscribe
// (main.cpp) al consultar al gestor si el ID ya esta registrado.
enum class TipoEvento { Conexion, Desconexion, Desconocido, SinNovedades };

// Informacion leida de una unidad cuando esta conectada.
struct InfoUSB {
    char               letra     = '?';   // 'F'
    std::string        etiqueta;          // nombre del volumen
    std::string        idVolumen;         // serie del volumen: "A1B2-C3D4"
    unsigned long long capacidad = 0;     // bytes totales
    unsigned long long libre     = 0;     // bytes libres
};

// Mensaje que describe lo que paso. Es el "contrato" con el resto del equipo.
struct EventoUSB {
    TipoEvento         tipo = TipoEvento::SinNovedades;
    char               letra = '?';
    std::string        etiqueta;
    std::string        idVolumen;
    unsigned long long capacidad = 0;
    std::string        fechaHora;         // "2026-12-08 14:35:02"
};

// Utilidades
std::string fechaHoraActual();
std::string tipoEventoATexto(TipoEvento t);
EventoUSB   crearEvento(TipoEvento tipo, const InfoUSB& info);
