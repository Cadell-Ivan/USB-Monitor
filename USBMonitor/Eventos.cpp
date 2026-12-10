
#include "Eventos.h"
#include <ctime>
#include <cstdio>

std::string fechaHoraActual() {
    std::time_t ahora = std::time(nullptr);
    std::tm* tiempoLocal = std::localtime(&ahora);
    char buffer[25];
    std::strftime(buffer, sizeof(buffer), "%Y-%m-%d %H:%M:%S", tiempoLocal);
    return std::string(buffer);
}

std::string tipoEventoATexto(TipoEvento t) {
    switch (t) {
        case TipoEvento::Conexion:     return "CONEXION";
        case TipoEvento::Desconexion:  return "DESCONEXION";
        case TipoEvento::Desconocido:  return "DISPOSITIVO DESCONOCIDO";
        case TipoEvento::SinNovedades: return "SIN NOVEDADES";
        default:                       return "OTRO";
    }
}

EventoUSB crearEvento(TipoEvento tipo, const InfoUSB& info) {
    EventoUSB ev;
    ev.tipo = tipo;
    ev.letra = info.letra;
    ev.etiqueta = info.etiqueta;
    ev.idVolumen = info.idVolumen;
    ev.capacidad = info.capacidad;
    ev.fechaHora = fechaHoraActual();
    return ev;
}
