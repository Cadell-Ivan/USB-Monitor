
#include <iostream>
#include "Interfaz.h"

using namespace std;

int main() {
    int opcion;

    do {
        mostrarMenu();
        opcion = obtenerOpcion();

        switch (opcion) {
            case 1:
                cout << "Detectar dispositivos USB\n";
                break;
            case 2:
                cout << "Registrar dispositivo\n";
                break;
            case 3:
                cout << "Consultar dispositivos\n";
                break;
            case 4:
                cout << "Buscar dispositivo\n";
                break;
            case 5:
                cout << "Actualizar informacion\n";
                break;
            case 6:
                cout << "Eliminar dispositivo\n";
                break;
            case 7:
                cout << "Consultar historial\n";
                break;
            case 8:
                cout << "Generar reportes\n";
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
