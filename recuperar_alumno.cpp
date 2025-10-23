#include "libreria.h"

void recuperar_alumno(){
    //esta funcion se encarga de recuperar un alumno dado de baja, se le pide al usuario que ingrese la matricula del alumno
    //y se busca en la lista de alumnos dados de baja, si se encuentra se le pregunta al usuario si desea restaurar el alumno
    //si el usuario acepta se elimina el nodo de la lista de alumnos dados de baja y se inserta en la lista de alumnos activos
    //si el usuario no acepta se regresa al menu principal
    if(!LISTA_BAJAS){
        cout<<"ERROR: no hay alumnos dados de baja";
        return;
    }

    nodo *aux=busqueda_alumnos(LISTA_BAJAS,alumnos_baja_parcial);
    if(!aux) return;
    cout<<"ALUMNO ENCONTRADO\n\n";
    mostrar_alumno(aux);
    cout<<"quiere restaurar el alumno? 1.Si / 0.No: ";
    int opc;
    while(!isInt(opc)|| opc<0 || opc>1) cout<<"ERROR: ingrese una opcion valida, ingrese nuevamente: ";
    system("cls");
    if(opc){
    nodo *aux2=copiar_nodo(aux);
    eliminar_alumno_lista(aux2->matricula,LISTA_BAJAS);
    eliminar_alumno_lista(aux2->matricula,PILA_BAJAS);
    insertar_nodo_lista(aux2,LISTA_ACTIVOS);
    alumnos_activos++;
    alumnos_baja_parcial--;

    cout<<"ALUMNO RECUPERADO EXITOSAMENTE";
    }
    else{
        cout<<"REGRESANDO AL MENU PRINCIPAL";
    }
}
