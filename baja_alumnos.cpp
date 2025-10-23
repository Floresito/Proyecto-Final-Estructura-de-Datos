#include "libreria.h"


void deshacer_baja_parcial() {
	// Recuperar el último alumno dado de baja
	// Se busca en la pila de bajas y se cambia su estado a activo
	// Se mueve el nodo a la lista de alumnos activos
	if (!PILA_BAJAS) {
		system("cls");
		cout << "ERROR: no hay alumnos dados de baja\n";
		return;
	}
	cout << "Ultimo alumno eliminado:\n";
	mostrar_alumno(PILA_BAJAS); // Mostrar el último alumno dado de baja
	cout << "Deshacer baja? 1.si / 0.no: ";
	int opc;
	while (!isInt(opc) || opc < 0 || opc>1) cout << "ERROR: Opcion no valida, ingrese nuevamente: ";
	system("cls");
	if (opc) {
		nodo* aux = PILA_BAJAS; // Guardar el nodo a recuperar
		// Cambiar su estado a activo y moverlo a la lista de activos
		PILA_BAJAS = PILA_BAJAS->next; // Mover la cabeza de la pila al siguiente nodo
		aux->situacion = 1;
		insertar_nodo_lista(aux, LISTA_ACTIVOS);
		eliminar_alumno_lista(aux->matricula, LISTA_BAJAS); // Eliminar de la lista de bajas
		alumnos_activos++;
		alumnos_baja_parcial--;
		cout << "ALUMNO RECUPERADO EXITOSAMENTE\n";
	}
	else {
		cout << "REGRESANDO AL MENU PRINCIPAL\n";
	}
}

void baja_parcial() {
	// Dar de baja a un alumno activo
	// Se busca en la lista de alumnos activos y se cambia su estado a inactivo
	if (!LISTA_ACTIVOS) {
		system("cls");
		cout << "ERROR: no hay alumnos activos\n";
		return;
	}
	nodo* aux = busqueda_alumnos(LISTA_ACTIVOS,alumnos_activos); // Buscar el alumno a dar de baja
	if (!aux) return; // Si no se encuentra el alumno, salir de la función
	mostrar_alumno(aux); // Mostrar el alumno encontrado
	int opc;
	cout << "\n1. Dar de baja\n";
	cout << "2. Regresar al menu principal\n";
	cout << "Ingrese una opcion: ";
	while (!isInt(opc) || opc < 1 || opc>2) cout << "ERROR: Opcion no valida, ingrese nuevamente: "; // Validar la opción ingresada
	// Limpiar la pantalla
	system("cls");
	if (opc == 1) {
		nodo* aux2 = copiar_nodo(aux);// Copiar el nodo del alumno
		// Cambiar su estado a inactivo y moverlo a la lista de bajas
		nodo* aux3 = copiar_nodo(aux); // Crear un nuevo nodo para la pila de bajas
		aux2->situacion = aux3->situacion= 0; 
		eliminar_alumno_lista(aux->matricula, LISTA_ACTIVOS); // Eliminar de la lista de activos
		insertar_nodo_lista(aux2, LISTA_BAJAS); // Mover a la lista de bajas
		aux3->next = PILA_BAJAS; // Insertar en la pila de bajas
		PILA_BAJAS = aux3; // Actualizar la cabeza de la pila
		alumnos_activos--;
		alumnos_baja_parcial++;
		cout << "ALUMNO DADO DE BAJA EXITOSAMENTE\n";
	}
	else {
		cout << "REGRESANDO AL MENU PRINCIPAL\n";
	}
}

void baja_total() {
	// Dar de baja a un alumno en baja parcial
	// Se busca en la lista de alumnos en baja parcial y se elimina el nodo
	// Se elimina de la pila de bajas
	if (!LISTA_BAJAS) {
		cout << "ERROR: no hay alumnos en baja parcial\n";
		return;
	}
	nodo* aux = busqueda_alumnos(LISTA_BAJAS,alumnos_baja_parcial); // Buscar el alumno a dar de baja
	// Si no se encuentra el alumno, salir de la función
	if (!aux) return;
	mostrar_alumno(aux);
	int opc;
	cout << "\n1. Dar de baja PERMANENTEMENTE\n";
	cout << "2. Regresar al menu principal\n";
	cout << "Ingrese una opcion: ";
	while (!isInt(opc) || opc < 1 || opc>2) cout << "ERROR: Opcion no valida, ingrese nuevamente: "; // Validar la opción ingresada
	// Limpiar la pantalla
	system("cls");
	if (opc == 1) {
		int matricula = aux->matricula;
		eliminar_alumno_lista(matricula, LISTA_BAJAS);// Eliminar de la lista de bajas
		eliminar_alumno_lista(matricula, PILA_BAJAS); // Eliminar de la pila de bajas
		alumnos_baja_parcial--;
		cout << "ALUMNO DADO DE BAJA PERMANENTEMENTE\n";
	}
	else {

		cout << "REGRESANDO AL MENU PRINCIPAL\n";
	}
}

void menu_bajas() {
	// Menu de bajas de alumnos
	// Se muestra un menú con las opciones de baja parcial, deshacer baja parcial y baja total
	int opc;
	cout << R"(
BAJA DE ESTUDIANTES
1.Baja parcial
2.Deshacer baja parcial
3.Baja total
4.Regresar al menu principal

Ingrese una opcion: )";
	while (!isInt(opc) || opc < 1 || opc>4) cout << "Opcion no valida, ingrese nuevamente: ";
	system("cls");
	switch (opc) {
	case 1:
		cout << "BAJA PARCIAL\n";
		baja_parcial();
		break;
	case 2:
		cout << "DESHACER BAJA PARCIAL\n";
		deshacer_baja_parcial();
		break;
	case 3:
		cout << "BAJA_TOTAL\n";
		baja_total();
		break;
	}
}
