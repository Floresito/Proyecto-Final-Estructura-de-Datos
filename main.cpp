#include "libreria.h"

//encabezado de funciones
nodo *LISTA_ACTIVOS=nullptr; //puntero cabezera lista principal
nodo* LISTA_BAJAS = nullptr; //puntero cabezera lista baja
nodo* PILA_BAJAS = nullptr; //cabezera de pila de bajas
int alumnos_activos=0;
int alumnos_baja_parcial = 0;
void ingresar_alumno();
void mostrar_lista();
void menu_bajas();
void recuperar_alumno();
void menu_reportes();
void modificar_datos();
void control_inscripciones();
void crear_grupos();


void menu(){
//menu principal
//se inicializan la variable de control
    int opc;

do {
    cout << "\n";
    cout << "=========================================\n";
    cout << "                I C A M       \n";
    cout << "=========================================\n";
    cout << "  1. Alta de alumnos\n";
    cout << "  2. Baja de estudiantes\n";
    cout << "  3. Recuperar alumnos\n";
    cout << "  4. Reportes\n";
    cout << "  5. Modificaci�n de datos\n";
    cout << "  6. Control de inscripciones\n";
    cout << "  7. Creaci�n de grupos\n";
    cout << "  8. Salir\n";
    cout << "-----------------------------------------\n";
    cout << "Ingrese una opci�n (1-8): ";

    // Validar que la entrada sea un número entero entre 1 y 8
    while (!isInt(opc) || opc < 1 || opc > 8) {
        cout << "Opci�n no v�lida. Por favor, ingrese un n�mero entre 1 y 8: ";
    }

    system("cls");
    // Ejecutar la opción seleccionada
    switch (opc) {
        case 1:
            cout << "\nINGRESO DE ALUMNO\n";
            ingresar_alumno();
            break;
        case 2:
            menu_bajas();
            break;
        case 3:
            recuperar_alumno();
            break;
        case 4:
            menu_reportes();
            break;
        case 5:
            modificar_datos();
            break;
        case 6:
            control_inscripciones();
            break;
        case 7:
            crear_grupos();
            break;
        case 8:
            cout << "\n Gracias por usar el sistema. �Hasta pronto!\n";
            break;
    }
    // Limpiar la pantalla después de cada opción
    if (opc != 8) {
        mostrar_lista();
        system("pause");
        system("cls");
    }

} while (opc != 8);


}

int main(){
    menu();
    // Liberar memoria de la lista de alumnos activos
    while(LISTA_ACTIVOS){
        nodo *aux=LISTA_ACTIVOS;
        LISTA_ACTIVOS=LISTA_ACTIVOS->next;
        delete aux;
    }
    // Liberar memoria de la lista de alumnos dados de baja
    while (LISTA_BAJAS) {
        nodo* aux = LISTA_BAJAS;
        LISTA_BAJAS = LISTA_BAJAS->next;
        delete aux;
    }
    // Liberar memoria de la pila de bajas
    while (PILA_BAJAS) {
        nodo* aux = PILA_BAJAS;
        PILA_BAJAS = PILA_BAJAS->next;
        delete aux;
    }
}
