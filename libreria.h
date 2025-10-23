#ifndef LIBRERIA_H_INCLUDED
#define LIBRERIA_H_INCLUDED

//sE incluyen las librerias necesarias para el funcionamiento del programa

#include<iostream>
#include<regex>
#include<string>
#include<ctime>
using namespace std;

struct nodo{
    //se define la estructura del nodo, que contiene los datos del alumno
    //matricula, nombre, edad, promedio, situacion (activo o inactivo), direccion y telefono
    int matricula = 0;
    string nombre="";
    int edad=0;
    float promedio=0;
    bool situacion;
    string direccion="";
    long long telefono=1;
    nodo *next;
    nodo(): situacion(1),next(nullptr){}//se inicaliza el alumno como activo
};

//se declaran las funciones que se utilizaran en el programa
bool isRegexValid(const string& input, const string& regexStr);
bool isLeapYear(const string& input);
bool isInt(int &integer);
bool isLong(long long &integer);
bool isFloat(float &num);
bool isAlphanumeric(string &str, const int mode);
bool isLetters(string& str, const int mode );
bool validar_hora(string &hora);
nodo* buscar_matricula(int matricula, nodo* estruc, int cantidad_alumnos);
nodo* busqueda_alumnos(nodo* estruc, int cantidad_alumnos);
void insertar_nodo_lista(nodo *insertar,nodo *&estruc);
void eliminar_alumno_lista(int matricula, nodo*& estruc);

void mostrar_alumno(nodo* alumno);
void mostrar_lista();
nodo* copiar_nodo(const nodo* original);

int contar_nodos(nodo* lista);

//Uso de extern para declarar variables globales
//se declaran las variables globales que se utilizaran en el programa
extern int alumnos_activos;
extern int alumnos_baja_parcial;
extern nodo *LISTA_ACTIVOS;//puntero cabezera lista principal
extern nodo* LISTA_BAJAS;//puntero cabezera lista baja
extern nodo* PILA_BAJAS;//cabezera de pila de bajas
#endif // LIBRERIA_H_INCLUDED
