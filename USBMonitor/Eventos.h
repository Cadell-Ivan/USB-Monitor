
#pragma once
#include <string>

// Tipos de evento que emite el detector.
// "Desconocido" lo decide main.cpp al consultar si el ID ya esta registrado.
enum class TipoEvento { Conexion, Desconexion, Desconocido, SinNovedades };

// Informacion leida de una unidad cuando esta conectada.
struct InfoUSB {
    char               letra     = '?';   // Ej: 'F'
    std::string        etiqueta;          // Nombre del volumen
    std::string        idVolumen;         // Serie del volumen: "A1B2-C3D4"
    unsigned long long capacidad = 0;     // Bytes totales
    unsigned long long libre     = 0;     // Bytes libres
};

// Mensaje que describe lo que paso. Contrato con el resto del equipo.
struct EventoUSB {
    TipoEvento         tipo = TipoEvento::SinNovedades;
    char               letra = '?';
    std::string        etiqueta;
    std::string        idVolumen;
    unsigned long long capacidad = 0;
    std::string        fechaHora;         // "2026-12-09 14:35:02"
};

// Utilidades de eventos
std::string fechaHoraActual();
std::string tipoEventoATexto(TipoEvento t);
EventoUSB   crearEvento(TipoEvento tipo, const InfoUSB& info);
