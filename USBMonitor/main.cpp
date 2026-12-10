#include <iostream>
#include <vector>
#include "Interfaz.h"
#include "Dispositivo.h"
#include "Eventos.h"

using namespace std;

int main() {
    int opcion;
    vector<Dispositivo> catalogo; // Catalogo temporal en memoria para Fase 1

    do {
        mostrarMenu();
        opcion = obtenerOpcion();

        switch (opcion) {
            case 1: {
                cout << "\n--- Detectar dispositivos USB ---\n";
                // Prueba de integracion con el modulo Eventos.h de Gael
                InfoUSB unidadPrueba;
                unidadPrueba.letra = 'E';
                unidadPrueba.etiqueta = "USB_PRUEBA";
                unidadPrueba.idVolumen = "A1B2-C3D4";
                EventoUSB ev = crearEvento(TipoEvento::Conexion, unidadPrueba);

                cout << "[" << ev.fechaHora << "] Evento: " << tipoEventoATexto(ev.tipo)
                     << " | Unidad " << ev.letra << ": (" << ev.etiqueta << ")\n";
                esperarRegreso();
                break;
            }
            case 2: {
                cout << "\n--- Registrar un dispositivo ---\n";
                // Prueba de integracion con la estructura Dispositivo.h de Miguel
                Dispositivo nuevo;
                nuevo.id = catalogo.size() + 1;
                nuevo.nombre = "Memoria Kingston";
                nuevo.tipo = "Memoria USB";
                nuevo.estado = "Conectado";
                nuevo.fechaRegistro = fechaHoraActual();
                catalogo.push_back(nuevo);

                cout << "Dispositivo de prueba registrado con ID: " << nuevo.id << "\n";
                esperarRegreso();
                break;
            }
            case 3:
                cout << "\n--- Consultar dispositivos ---\n";
                cout << "Total de dispositivos en memoria: " << catalogo.size() << "\n";
                for (size_t i = 0; i < catalogo.size(); i++) {
                    cout << "ID: " << catalogo[i].id << " | Nombre: " << catalogo[i].nombre
                         << " | Estado: " << catalogo[i].estado << "\n";
                }
                esperarRegreso();
                break;
            case 4:
                cout << "\n[Pendiente Fase 2] Buscar dispositivo por ID\n";
                esperarRegreso();
                break;
            case 5:
                cout << "\n[Pendiente Fase 2] Actualizar informacion (Acceso aleatorio)\n";
                esperarRegreso();
                break;
            case 6:
                cout << "\n[Pendiente Fase 2] Eliminar dispositivo\n";
                esperarRegreso();
                break;
            case 7:
                cout << "\n[Pendiente Fase 2] Consultar historial (historial.txt)\n";
                esperarRegreso();
                break;
            case 8:
                cout << "\n[Pendiente Fase 3] Generar reportes (.txt / .csv)\n";
                esperarRegreso();
                break;
            case 9:
                cout << "\nSaliendo del programa...\n";
                break;
            default:
                cout << "\nOpcion no valida. Selecciona un numero del 1 al 9.\n";
        }

    } while (opcion != 9);

    return 0;
}
