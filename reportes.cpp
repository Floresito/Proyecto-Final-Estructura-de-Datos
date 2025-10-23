#include "libreria.h"
#include <iomanip>
#include <fstream>

void reporte_aprobados() {
    // Verificar si hay estudiantes activos
    if (!LISTA_ACTIVOS) {
        cout << "\nNo hay estudiantes activos para mostrar.\n";
        return;
    }

    // Solicitar rango de promedios
    float min_promedio, max_promedio;
    cout << "\nIngrese el rango de promedios (mínimo y máximo, separados por espacio): ";
    while (!(cin >> min_promedio >> max_promedio) || min_promedio < 0 || max_promedio > 100 || min_promedio > max_promedio) {
        //Se verifica que los valores ingresados sean válidos
        cout << "Entrada inválida. Por favor, ingrese valores entre 0 y 100, donde el mínimo no sea mayor que el máximo: ";
        cin.clear();
    }

    cout << "\n=========== REPORTE DE ALUMNOS EN RANGO DE PROMEDIOS ===========\n";
    cout << left
         << setw(12) << "Matrícula"
         << setw(25) << "Nombre"
         << setw(10) << "Promedio" << "\n";
    cout << "---------------------------------------------------------------\n";

    bool hay_resultados = false;
    for (nodo* temp = LISTA_ACTIVOS; temp != nullptr; temp = temp->next) {
        // Se verifica si el promedio del alumno está dentro del rango especificado
        // y se imprime su información si es así
         //Se utiliza fixed y setprecision para mostrar el promedio con dos decimales
        if (temp->promedio >= min_promedio && temp->promedio <= max_promedio) {
            hay_resultados = true;
            cout << left
                 << setw(12) << temp->matricula
                 << setw(25) << temp->nombre
                 << setw(10) << fixed << setprecision(2) << temp->promedio << "\n";
        }
    }

    if (!hay_resultados) {
        cout << "\nNo se encontraron alumnos con promedios en el rango especificado.\n";
    }

    cout << "=================================================================\n";
}

void reporte_porcentajes() {
    // Verificar si hay estudiantes activos
    int total = 0, aprobados = 0, reprobados = 0;

    if (!LISTA_ACTIVOS) {
        cout << "\nNo hay estudiantes activos.\n";
        return;
    }

    for (nodo* temp = LISTA_ACTIVOS; temp != nullptr; temp = temp->next) {
        // Contar el total de alumnos, aprobados y reprobados
        total++;
        if (temp->promedio >= 70)
            aprobados++;
        else
            reprobados++;
    }

    double porcentaje_aprobados = (double)aprobados / total * 100.0;
    double porcentaje_reprobados = (double)reprobados / total * 100.0;
    // Se calcula el porcentaje de aprobados y reprobados
    // Se utiliza fixed y setprecision para mostrar los porcentajes con dos decimales

    cout << "\n============== REPORTE DE PORCENTAJES DE DESEMPEÑO ==============\n";
    cout << left << setw(20) << "Total de alumnos:" << total << "\n";
    cout << left << setw(20) << "Aprobados:" << aprobados
         << " (" << fixed << setprecision(2) << porcentaje_aprobados << "%)\n";
    cout << left << setw(20) << "Reprobados:" << reprobados
         << " (" << fixed << setprecision(2) << porcentaje_reprobados << "%)\n";
    cout << "=================================================================\n";
}

void reporte_datos_generales() {
    // Verificar si hay estudiantes activos
    if (!LISTA_ACTIVOS) {
        cout << "\nNo hay estudiantes activos.\n";
        return;
    }

    cout << "\n==================== REPORTE DE DATOS GENERALES ====================\n";
    cout << left
         << setw(12) << "Matrícula"
         << setw(22) << "Nombre"
         << setw(6)  << "Edad"
         << setw(25) << "Dirección"
         << setw(15) << "Teléfono" << "\n";
    cout << "---------------------------------------------------------------------\n";

    for (nodo* temp = LISTA_ACTIVOS; temp != nullptr; temp = temp->next) {
        // Se imprime la información de cada alumno activo
        cout << left
             << setw(12) << temp->matricula
             << setw(22) << temp->nombre
             << setw(6)  << temp->edad
             << setw(25) << temp->direccion
             << setw(15) << temp->telefono << "\n";
    }

    cout << "=====================================================================\n";
}

void reporte_alumnos_inactivos() {
    // Verificar si hay estudiantes inactivos
    if (!LISTA_BAJAS) {
        cout << "No hay estudiantes inactivos.\n";
        return;
    }

    cout << "\n============== REPORTE DE ALUMNOS INACTIVOS ==============\n";
    cout << left << setw(15) << "Matrícula" << setw(30) << "Nombre" << "\n";
    cout << "----------------------------------------------------------\n";

    for (nodo* temp = LISTA_BAJAS; temp != nullptr; temp = temp->next) {
        // Se imprime la información de cada alumno inactivo
        cout << left << setw(15) << temp->matricula
             << setw(30) << temp->nombre << "\n";
    }

    cout << "==========================================================\n";
}

void exportar_a_csv() {
    // Verificar si hay estudiantes activos
    ofstream archivo("reporte_general.csv");

    if (!archivo) {
        cout << "No se pudo crear el archivo." << endl;
        return;
    }

    archivo << "Matrícula,Nombre,Promedio\n";
    for (nodo* temp = LISTA_ACTIVOS; temp != nullptr; temp = temp->next) {
        // Se exporta la información de cada alumno activo al archivo CSV
            archivo << temp->matricula << "," << temp->nombre << "," << temp->promedio << "\n";
    }

    cout << "Reporte exportado a 'reporte_general.csv'." << endl;
}


void menu_reportes() {
    //Este menú permite al usuario elegir entre diferentes reportes
    //y se ejecuta hasta que el usuario decida salir
    int opcion;
    do {
        cout << "\n*** Menú de Reportes ***\n";
        cout << "1. Reporte de Aprobados\n";
        cout << "2. Reporte de Porcentajes\n";
        cout << "3. Reporte de Datos Generales\n";
        cout << "4. Reporte de Alumnos Inactivos\n";
        cout << "0. Salir\n";
        cout << "Ingrese la opción: ";
        cin >> opcion;

        switch (opcion) {
            case 1:
                reporte_aprobados();
                break;
            case 2:
                reporte_porcentajes();
                break;
            case 3:
                reporte_datos_generales();
                exportar_a_csv();
                break;
            case 4:
                reporte_alumnos_inactivos();
                break;
            case 0:
                cin.clear();
                break;
            default:
                cout << "Opción no válida. Intente nuevamente." << endl;
        }
    } while (opcion != 0);
}


