
#include <iostream>
#include <limits>
#include "Interfaz.h"

using namespace std;

void mostrarMenu() {
    cout << "\n";
    cout << "========================================\n";
    cout << "          USB MONITOR                  \n";
    cout << "========================================\n";
    cout << "  1. Detectar dispositivos USB         \n";
    cout << "  2. Registrar un dispositivo          \n";
    cout << "  3. Consultar dispositivos             \n";
    cout << "  4. Buscar un dispositivo              \n";
    cout << "  5. Actualizar informacion             \n";
    cout << "  6. Eliminar un dispositivo            \n";
    cout << "  7. Consultar historial                \n";
    cout << "  8. Generar reportes                   \n";
    cout << "  9. Salir y guardar                    \n";
    cout << "========================================\n";
}

void mostrarSubmenu() {
    cout << "\n========================================\n";
    cout << "               SUBMENU                  \n";
    cout << "========================================\n";
    cout << "  0. Regresar al menu principal         \n";
    cout << "========================================\n";
}

int obtenerOpcion() {
    int opcion;

    cout << "\nSelecciona una opcion: ";

    while (!(cin >> opcion)) {
        cout << "Entrada invalida. Intenta nuevamente: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    return opcion;
}

void esperarRegreso() {
    int opcionSubmenu;

    do {
        mostrarSubmenu();
        opcionSubmenu = obtenerOpcion();

        if (opcionSubmenu != 0) {
            cout << "Opcion no valida. Escribe 0 para regresar.\n";
        }

    } while (opcionSubmenu != 0);
}
