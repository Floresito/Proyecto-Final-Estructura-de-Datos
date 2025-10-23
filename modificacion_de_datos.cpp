#include "libreria.h"


void modificar_datos() {
    // Se verifica si la lista de alumnos activos está vacía
    if (LISTA_ACTIVOS == nullptr) {
        cout << "No hay alumnos activos para modificar.\n";
        return;
    }
    nodo* alumno = busqueda_alumnos(LISTA_ACTIVOS, alumnos_activos);  // Buscar alumno por matrícula o nombre
    if (!alumno) {  // Si no se encuentra al alumno, salir
        cout << "ERROR: Alumno no encontrado.\n";
        return;
    }

    // Mostrar los datos actuales del alumno
    cout << "Datos del alumno encontrado:\n";
    cout << "Matricula: " << alumno->matricula << endl;
    cout << "Nombre: " << alumno->nombre << endl;
    cout << "Edad: " << alumno->edad << endl;
    cout << "Promedio: " << alumno->promedio << endl;
    cout << "Situacion: " << (alumno->situacion == 1 ? "Activo" : "Inactivo") << endl;
    cout << "Direccion: " << alumno->direccion << endl;
    cout << "Telefono: " << alumno->telefono << endl;

    bool modificar = true;
    //Mostrar el menú de modificación de datos
    // Se utiliza un bucle para permitir múltiples modificaciones hasta que el usuario decida salir
    while (modificar) {
    cout << "\n";
    cout << "=========================================\n";
    cout << "         MENÚ DE MODIFICACIÓN DE DATOS   \n";
    cout << "=========================================\n";
    cout << "  1. Matrícula\n";
    cout << "  2. Nombre\n";
    cout << "  3. Edad\n";
    cout << "  4. Promedio\n";
    cout << "  5. Dirección\n";
    cout << "  6. Teléfono\n";
    cout << "  7. Salir\n";
    cout << "-----------------------------------------\n";
    cout << "Ingrese una opción (1-7): ";

    int opc;
    while (!isInt(opc) || opc < 1 || opc > 7) {
        cout << " Opción no válida. Por favor, ingrese un número entre 1 y 7: ";
    }
    // Se utiliza un switch para manejar la opción seleccionada por el usuario
    switch (opc) {
            case 1: {
                int nueva_matricula;
                cout << "Ingrese la nueva matrícula: ";
                while (!isInt(nueva_matricula) || nueva_matricula <= 0 || buscar_matricula(nueva_matricula, LISTA_ACTIVOS, alumnos_activos)) {
                    cout << "ERROR: la matrícula debe ser un número único entero mayor a 0: ";
                }
                // Confirmación antes de realizar el cambio
                cout << "¿Está seguro de que desea modificar la matrícula a " << nueva_matricula << "? (s/n): ";
                string confirm;
                while(!isLetters(confirm,0))
                    cout << "Solo se permiten letras. Intente con una letra válida.";
                if (confirm == "s" || confirm == "S") {
                    alumno->matricula = nueva_matricula;
                    cout << "Matrícula modificada exitosamente.\n";
                } else {
                    cout << "Cambio cancelado.\n";
                }

                break;
            }
            case 2: {
                string nuevo_nombre;
                cout << "Ingrese el nuevo nombre: ";
                while (!isLetters(nuevo_nombre, 1)) {
                    cout << "ERROR: El formato de nombre es incorrecto. Intente nuevamente: ";
                }
                // Confirmación antes de realizar el cambio
                cout << "¿Está seguro de que desea modificar el nombre a " << nuevo_nombre << "? (s/n): ";
                string confirm;
                while(!isLetters(confirm,0))
                    cout << "Solo se permiten letras. Intente con una letra válida.";
                if (confirm == "s" || confirm == "S") {
                    alumno->nombre = nuevo_nombre;
                    cout << "Matrícula modificada exitosamente.\n";
                } else {
                    cout << "Cambio cancelado.\n";
                }

                break;
            }
            case 3: {
                int nueva_edad;
                cout << "Ingrese la nueva edad: ";
                while (!isInt(nueva_edad) || nueva_edad < 10 || nueva_edad > 30) {
                    cout << "ERROR: la edad debe ser mayor a 10 y menor a 30, ingrese nuevamente: ";
                }
                // Confirmación antes de realizar el cambio
                cout << "¿Está seguro de que desea modificar la edad a " << nueva_edad << "? (s/n): ";
                string confirm;
                while(!isLetters(confirm,0))
                    cout << "Solo se permiten letras. Intente con una letra válida.";
                if (confirm == "s" || confirm == "S") {
                    alumno->edad = nueva_edad;
                    cout << "Matrícula modificada exitosamente.\n";
                } else {
                    cout << "Cambio cancelado.\n";
                }

                break;
            }
            case 4: {
                float nuevo_promedio;
                cout << "Ingrese el nuevo promedio: ";
                while (!isFloat(nuevo_promedio) || nuevo_promedio < 0.0 || nuevo_promedio > 100.0) {
                    cout << "ERROR: el promedio debe ser un número entre 0 y 100, ingresa nuevamente: ";
                }
                // Confirmación antes de realizar el cambio
                cout << "¿Está seguro de que desea modificar el promedio a " << nuevo_promedio << "? (s/n): ";
                string confirm;
                while(!isLetters(confirm,0))
                    cout << "Solo se permiten letras. Intente con una letra válida.";
                if (confirm == "s" || confirm == "S") {
                    alumno->promedio = nuevo_promedio;
                    cout << "Matrícula modificada exitosamente.\n";
                } else {
                    cout << "Cambio cancelado.\n";
                }

                break;
            }
            case 5: {
                string nueva_direccion;
                cout << "Ingrese la nueva dirección: ";
                getline(cin, nueva_direccion);
                // Confirmación antes de realizar el cambio
                cout << "¿Está seguro de que desea modificar la dirección a " << nueva_direccion << "? (s/n): ";
                string confirm;
                while(!isLetters(confirm,0))
                    cout << "Solo se permiten letras. Intente con una letra válida.";
                if (confirm == "s" || confirm == "S") {
                    alumno->direccion = nueva_direccion;
                    cout << "Matrícula modificada exitosamente.\n";
                } else {
                    cout << "Cambio cancelado.\n";
                }

                break;
            }
            case 6: {
                long long nuevo_telefono;
                cout << "Ingrese el nuevo teléfono: ";
                while (!isLong(nuevo_telefono) || nuevo_telefono<1000000000 || nuevo_telefono>9999999999) {
                    cout << "ERROR: El teléfono debe ser un número de 10 dígitos, ingrese nuevamente: ";
                }
                // Confirmación antes de realizar el cambio
                cout << "¿Está seguro de que desea modificar el teléfono a " << nuevo_telefono << "? (s/n): ";
                string confirm;
                while(!isLetters(confirm,0))
                    cout << "Solo se permiten letras. Intente con una letra válida.";
                if (confirm == "s" || confirm == "S") {
                    alumno->telefono = nuevo_telefono;
                    cout << "Matrícula modificada exitosamente.\n";
                } else {
                    cout << "Cambio cancelado.\n";
                }

                break;
            }
            case 7:
                modificar = false;  // Salir del ciclo
                cout << "Modificación de datos terminada.\n";
                break;
            default:
                cout << "ERROR: Opción no válida.\n";
                break;
        }

}


    }

