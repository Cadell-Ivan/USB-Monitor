
#include <iostream>
#include "Interfaz.h"

using namespace std;

int main() {
    int opcion;

    do {
        mostrarMenu();
        opcion = obtenerOpcion();

        switch (opcion) {
        case 1: {
    cout << "Detectar dispositivos USB\n";
    esperarRegreso();
    break;
}
            case 2:
    cout << "Registrar dispositivo\n";
    esperarRegreso();
    break;
            case 3:
                cout << "Consultar dispositivos\n";
                esperarRegreso();
                break;
            case 4:
                cout << "Buscar dispositivo\n";
                esperarRegreso();
                break;
            case 5:
                cout << "Actualizar informacion\n";
                esperarRegreso();
                break;
            case 6:
                cout << "Eliminar dispositivo\n";
                esperarRegreso();
                break;
            case 7:
                cout << "Consultar historial\n";
                esperarRegreso();
                break;
            case 8:
                cout << "Generar reportes\n";
                esperarRegreso();
                break;
            case 9:
                cout << "Saliendo del programa...\n";
                break;
            default:
                cout << "Opcion no valida\n";
        }

    } while (opcion != 9);

    return 0;
}
