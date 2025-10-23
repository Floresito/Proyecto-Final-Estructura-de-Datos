#include "libreria.h"

nodo* clonar_lista(nodo* original) {
    // Crea una nueva lista que es una copia de la lista original
    nodo* copia = nullptr;
    while (original != nullptr) {
        nodo* nuevo = copiar_nodo(original);  // crea un nuevo nodo con los mismos datos
        insertar_nodo_lista(nuevo, copia);    // lo inserta en la copia (ordenado por matrícula)
        original = original->next;           // avanza al siguiente nodo de la lista original
    }
    return copia;
}


void crear_grupos() {
    // Verifica si hay alumnos activos en la lista
    if (LISTA_ACTIVOS == nullptr) {
        cout << "No hay alumnos activos para agrupar.\n";
        return;
    }

    int total = alumnos_activos;
    int grupos = 0;

    // Solicita al usuario el número de grupos
        cout << "Cantidad de alumnos activos: " << total << endl;
        cout << "Ingresa el número de grupos que deseas crear: ";
        //
        while(!isInt(grupos) || grupos <= 0 || grupos > total)
        cout << "Número inválido. Debe ser entre 1 y " << total << ".\n"; 
        // Solicita un número válido de grupos

    int base = total / grupos; // Calcula la cantidad base de alumnos por grupo
    // Si hay alumnos extras, se distribuyen entre los primeros grupos
    int extras = total % grupos; // Calcula la cantidad de grupos que tendrán un alumno extra

    // Creamos una copia de la lista activa para no modificarla
    nodo* copia = clonar_lista(LISTA_ACTIVOS);

    cout << "\n--- GRUPOS CREADOS ---\n";
    for (int g = 0; g < grupos; g++) { // Itera sobre cada grupo
        // Imprime el encabezado del grupo
        cout << "\nGrupo #" << g + 1 << ":\n";
        int cantidad = base + (g < extras ? 1 : 0); // Asigna la cantidad de alumnos al grupo, considerando los extras
        for (int i = 0; i < cantidad && copia != nullptr; i++) {
            cout << "Matrícula: " << copia->matricula << " | Nombre: " << copia->nombre << endl;
            // Muestra los datos del alumno
            // Elimina el nodo de la lista copia para no repetirlo en otros grupos
            nodo* eliminar = copia;
            copia = copia->next;
            delete eliminar; // Liberamos memoria de la copia
        }
    }

    cout << "\nDistribución terminada.\n";
}
