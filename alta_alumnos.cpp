#include "libreria.h" //se incluye la libreria para poder usar las funciones de la misma

//Funcion para ingresar un nuevo alumno a la lista de alumnos activos
void ingresar_alumno(){
    //se inicializa un nuevo nodo para el nuevo alumno
    nodo *aux=new nodo();
    cout<<"matricula del alumno: ";
    while(!isInt(aux->matricula) || aux->matricula<1 || buscar_matricula(aux->matricula,LISTA_ACTIVOS,alumnos_activos))
    //se valida que la matricula sea un numero entero mayor a 0 y que no exista en la lista de alumnos activos
          cout<<"ERROR: la matricula debe ser un numero unico entero mayor a 0 y diferente a las matriculas ya ingresadas: ";

    cout<<"nombre del alumno: ";
    while(!isLetters(aux->nombre,1))
    //se valida que el nombre sea un string con letras y espacios
        cout<<"ERROR: formato de nombre incorrecto, ingrese nuevamente: ";

    cout<<"Edad del alumno: ";
    while(!isInt(aux->edad) || aux->edad<10 || aux->edad>30)
    //se valida que la edad sea un numero entero entre 10 y 30
        cout<<"ERROR: la edad debe ser entre 10 y 30, ingrese nuevamente: ";

    cout<<"promedio general del alumno: ";
    while(!isFloat(aux->promedio) || aux->promedio<0 || aux->promedio>100)
    //se valida que el promedio sea un numero entre 0 y 100
        cout<<"ERROR: el promedio debe ser un numero entre 0 y 100, ingresa nuevamente: ";

    cout<<"direccion del alumno: ";
    //se valida que la direccion sea un string con letras y espacios
    getline(cin,aux->direccion);

    cout<<"Telefono del alumno: ";
    while(!isLong(aux->telefono)|| aux->telefono<1000000000 || aux->telefono>9999999999)
    //se valida que el telefono sea un numero entero de 10 digitos
        cout<<"ERROR: el telefono debe ser un numero de 10 digitos, ingrese nuevamente: ";

insertar_nodo_lista(aux,LISTA_ACTIVOS); //se inserta el nuevo nodo en la lista de alumnos activos
//se incrementa el contador de alumnos activos
alumnos_activos++;
system("cls");
cout<<"ALUMNO REGISTRADO CORRECTAMENTE \n\n";
}



