#include "libreria.h"

void insertar_ordenado_por_prioridad(nodo* insertar, nodo*& lista) {
    //caso base (lista vacía)
    if (lista == nullptr || insertar->promedio > lista->promedio ||
        (insertar->promedio == lista->promedio && insertar->nombre < lista->nombre)) {
        // Si la lista está vacía o el nuevo nodo tiene mayor prioridad que el primero
        // o el mismo promedio pero menor nombre, lo insertamos al inicio
        // Insertar al inicio de la lista
            insertar->next = lista;
        lista = insertar;
        return;
    }
    nodo* actual = lista;
    //Avanza mientras el siguiente nodo tenga mayor prioridad (más promedio o mismo promedio pero menor nombre)
    while (actual->next != nullptr &&
           (actual->next->promedio > insertar->promedio ||
           (actual->next->promedio == insertar->promedio && actual->next->nombre < insertar->nombre))) {
        actual = actual->next;
    }
    insertar->next = actual->next; // Enlaza el nuevo nodo al siguiente
    // Enlaza el nodo actual al nuevo nodo
    actual->next = insertar;
}


int contar_nodos(nodo* lista) {
    // Contar el número de nodos en la lista enlazada
    int c = 0;
    while (lista != nullptr) {
        c++;
        lista = lista->next; // Avanza al siguiente nodo
    }
    return c;
}



void control_inscripciones() {
    if (LISTA_ACTIVOS == nullptr) {
        cout << "No hay alumnos activos para inscribir.\n";
        return;
    }

    nodo* lista_ordenada = nullptr; // Lista para almacenar los alumnos ordenados por prioridad
    // Copiar los nodos de LISTA_ACTIVOS a lista_ordenada
    nodo* temp = LISTA_ACTIVOS;
    while (temp != nullptr) {
        nodo* copia = copiar_nodo(temp); // Copiar para no modificar el original
        insertar_ordenado_por_prioridad(copia, lista_ordenada); 
        // Insertar en la lista ordenada por prioridad
        temp = temp->next;
    }

    cout << "\n--- LISTA DE INSCRIPCIÓN ORDENADA POR PRIORIDAD ---\n";

    while (lista_ordenada != nullptr) {
        // Mostrar los alumnos en la lista ordenada
        mostrar_alumno(lista_ordenada);
        cout<<"-----------------------------------------------"<<endl;
        nodo* eliminar = lista_ordenada;
        lista_ordenada = lista_ordenada->next;
        delete eliminar; // Eliminamos la copia
    }

    cout << "\nProceso de inscripción finalizado.\n";
}

