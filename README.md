# Sistema de Gestión de Alumnos - ICAM

## Descripción del Proyecto

Sistema integral de gestión académica desarrollado en C++ que implementa estructuras de datos fundamentales (listas enlazadas, pilas y colas) para administrar información de estudiantes. El proyecto simula un sistema real de control escolar con funcionalidades completas de alta, baja, modificación y generación de reportes.

Este sistema fue diseñado como proyecto final de la materia de **Estructura de Datos**, demostrando el dominio de conceptos avanzados de programación y manejo dinámico de memoria.

---

## Propósito del Proyecto

El objetivo principal es crear un sistema robusto que permita:

- **Gestionar estudiantes** de forma eficiente mediante estructuras de datos dinámicas
- **Implementar operaciones CRUD** completas (Crear, Leer, Actualizar, Eliminar)
- **Aplicar algoritmos de búsqueda y ordenamiento** en estructuras enlazadas
- **Manejar múltiples estados** de alumnos (activos, baja parcial, baja total)
- **Generar reportes** académicos y estadísticos
- **Exportar datos** en formato CSV para análisis externos
- **Validar entradas** del usuario con expresiones regulares y funciones de validación

---

## Aprendizajes como Estudiante

### Estructuras de Datos Implementadas

#### 1. **Listas Enlazadas Simples**
- `LISTA_ACTIVOS`: Lista ordenada de alumnos activos (ordenada por matrícula)
- `LISTA_BAJAS`: Lista de alumnos dados de baja parcialmente
- Implementación de inserción ordenada, búsqueda binaria y eliminación

#### 2. **Pila (Stack)**
- `PILA_BAJAS`: Pila LIFO para deshacer bajas parciales
- Implementación del patrón "deshacer" (undo) en operaciones críticas

#### 3. **Cola por Prioridad**
- Sistema de inscripciones ordenado por promedio académico
- Desempate alfabético por nombre en caso de promedios iguales

### Conceptos de Programación

- **Manejo dinámico de memoria** (new/delete)
- **Punteros y referencias** en C++
- **Algoritmos de búsqueda**: binaria y secuencial
- **Algoritmos de ordenamiento**: inserción ordenada
- **Validación de datos** con expresiones regulares
- **Modularización** del código en múltiples archivos
- **Gestión de archivos** (exportación CSV)
- **Liberación de memoria** para evitar memory leaks

### Buenas Prácticas Aplicadas

- Código documentado con comentarios explicativos
- Validación exhaustiva de entradas del usuario
- Separación de responsabilidades en archivos independientes
- Reutilización de código mediante funciones auxiliares
- Limpieza de memoria al finalizar el programa

---

## Funcionalidades del Sistema

### 1. Alta de Alumnos
- Registro de nuevos estudiantes con validación completa
- Campos: matrícula única, nombre, edad (10-30), promedio (0-100), dirección y teléfono
- Inserción automática ordenada por matrícula

### 2. Sistema de Bajas

#### Baja Parcial
- Traslado del alumno a lista de inactivos
- Copia en pila para posible recuperación
- Permite deshacer la última baja realizada (operación LIFO)

#### Baja Total
- Eliminación permanente del sistema
- Liberación de memoria del nodo

### 3. Recuperación de Alumnos
- Búsqueda en lista de bajas por matrícula o nombre
- Restauración a lista de activos
- Actualización de contadores globales

### 4. Reportes Académicos

| Reporte | Descripción |
|---------|-------------|
| **Aprobados** | Lista de alumnos en rango de promedios específico |
| **Porcentajes** | Estadísticas de aprobados vs reprobados (70+ aprobado) |
| **Datos Generales** | Información completa de todos los activos + exportación CSV |
| **Alumnos Inactivos** | Lista de estudiantes dados de baja |

### 5. Modificación de Datos
- Edición individual de cualquier campo
- Confirmación antes de aplicar cambios
- Validación de nuevos valores (matrícula única, formatos correctos)

### 6. Control de Inscripciones
- Lista de alumnos ordenada por prioridad (mayor promedio primero)
- Criterio de desempate: orden alfabético por nombre
- Simulación de proceso de inscripción

### 7. Creación de Grupos
- Distribución equitativa de alumnos en N grupos
- Reparto automático de alumnos extras
- Clonación de lista para no alterar datos originales

---

## Estructura del Proyecto

```
Proyecto-Final-Estructura-de-Datos/
│
├── main.cpp                      # Punto de entrada y menú principal
├── libreria.h                    # Declaraciones de estructuras y funciones
│
├── alta_alumnos.cpp              # Registro de nuevos alumnos
├── baja_alumnos.cpp              # Sistema de bajas (parcial/total/deshacer)
├── recuperar_alumno.cpp          # Restauración de alumnos dados de baja
├── modificacion_de_datos.cpp    # Edición de información de alumnos
│
├── control_inscripciones.cpp    # Cola de prioridad para inscripciones
├── creacion_de_grupos.cpp       # Algoritmo de distribución en grupos
├── reportes.cpp                  # Generación y exportación de reportes
│
├── funciones_utiles.cpp          # Validaciones y funciones auxiliares
└── README.md                     # Documentación del proyecto
```

### Descripción de Archivos Clave

| Archivo | Responsabilidad |
|---------|-----------------|
| `libreria.h` | Define la estructura `nodo` y declara todas las funciones y variables globales |
| `funciones_utiles.cpp` | Validaciones de entrada, búsquedas, inserción/eliminación en listas |
| `main.cpp` | Menú principal, inicialización y liberación de memoria |

---

## Requisitos del Sistema

### Software Necesario

- **Compilador de C++**: 
  - GCC/G++ 7.0 o superior (Linux/macOS)
  - MinGW-w64 (Windows)
  - Visual Studio 2019+ con soporte C++17
- **Sistema Operativo**: Windows, Linux o macOS
- **Terminal/Consola**: Para ejecución del programa

### Dependencias

El proyecto utiliza únicamente la biblioteca estándar de C++:
- `<iostream>` - Entrada/salida
- `<string>` - Manejo de cadenas
- `<regex>` - Expresiones regulares (validación)
- `<fstream>` - Manejo de archivos
- `<iomanip>` - Formato de salida
- `<ctime>` - Funciones de tiempo

---

## Instalación y Compilación

### Opción 1: Compilación Manual (Línea de Comandos)

#### Windows (MinGW)
```powershell
# Navegar al directorio del proyecto
cd C:\dev\facu\C++\Proyecto-Final-Estructura-de-Datos

# Compilar todos los archivos
g++ -o sistema_alumnos.exe main.cpp alta_alumnos.cpp baja_alumnos.cpp recuperar_alumno.cpp modificacion_de_datos.cpp control_inscripciones.cpp creacion_de_grupos.cpp reportes.cpp funciones_utiles.cpp -std=c++17

# Ejecutar el programa
.\sistema_alumnos.exe
```

#### Linux/macOS
```bash
# Navegar al directorio del proyecto
cd ~/Proyecto-Final-Estructura-de-Datos

# Compilar todos los archivos
g++ -o sistema_alumnos main.cpp alta_alumnos.cpp baja_alumnos.cpp recuperar_alumno.cpp modificacion_de_datos.cpp control_inscripciones.cpp creacion_de_grupos.cpp reportes.cpp funciones_utiles.cpp -std=c++17

# Ejecutar el programa
./sistema_alumnos
```

### Opción 2: Visual Studio

1. Abrir Visual Studio
2. Crear nuevo proyecto: **Aplicación de Consola C++**
3. Agregar todos los archivos `.cpp` y `.h` al proyecto
4. Compilar con `Ctrl + Shift + B`
5. Ejecutar con `Ctrl + F5`

### Opción 3: Code::Blocks

1. Crear nuevo proyecto: **Console Application**
2. Agregar todos los archivos al proyecto
3. Build → Build (F9)
4. Build → Run (Ctrl + F10)

---

## Guía de Uso

### Menú Principal

```
=========================================
                I C A M       
=========================================
  1. Alta de alumnos
  2. Baja de estudiantes
  3. Recuperar alumnos
  4. Reportes
  5. Modificación de datos
  6. Control de inscripciones
  7. Creación de grupos
  8. Salir
-----------------------------------------
Ingrese una opción (1-8):
```

### Ejemplo de Flujo de Trabajo

1. **Registrar alumnos** (Opción 1)
   - Ingresar matrícula: `12345`
   - Nombre: `Juan Perez`
   - Edad: `20`
   - Promedio: `85.5`
   - Dirección: `Calle Principal 123`
   - Teléfono: `5551234567`

2. **Generar reporte** (Opción 4)
   - Seleccionar "Datos Generales"
   - Se exporta automáticamente `reporte_general.csv`

3. **Crear grupos** (Opción 7)
   - Ingresar número de grupos: `3`
   - El sistema distribuye equitativamente

---

## Casos de Prueba

### Validaciones Implementadas

| Campo | Validación |
|-------|------------|
| Matrícula | Entero positivo único |
| Nombre | Solo letras y espacios |
| Edad | Entre 10 y 30 años |
| Promedio | Float entre 0.0 y 100.0 |
| Teléfono | Exactamente 10 dígitos |
| Dirección | Cualquier cadena no vacía |

### Escenarios de Prueba

**Caso 1**: Intentar registrar matrícula duplicada → Sistema rechaza  
**Caso 2**: Dar de baja y deshacer → Alumno regresa a activos  
**Caso 3**: Baja total → Alumno eliminado permanentemente  
**Caso 4**: Buscar por nombre duplicado → Sistema solicita búsqueda por matrícula  
**Caso 5**: Modificar datos con confirmación → Cambios aplicados solo si se confirma  

---

## Características Técnicas

### Complejidad Algorítmica

| Operación | Complejidad | Estructura |
|-----------|-------------|------------|
| Inserción ordenada | O(n) | Lista enlazada |
| Búsqueda binaria | O(log n) | Lista ordenada |
| Búsqueda secuencial | O(n) | Lista enlazada |
| Push/Pop pila | O(1) | Pila de bajas |
| Eliminación | O(n) | Lista enlazada |

### Gestión de Memoria

- **Asignación dinámica**: Cada alumno es un nodo creado con `new`
- **Liberación controlada**: Función `delete` en bajas totales
- **Limpieza al finalizar**: Tres bucles en `main()` liberan todas las estructuras
- **Sin memory leaks**: Toda memoria asignada es liberada

---

## Solución de Problemas

### Error: "Comando no encontrado: g++"
**Solución**: Instalar MinGW (Windows) o GCC (Linux/macOS)

### Error: "Matrícula duplicada"
**Solución**: Cada alumno debe tener matrícula única

### Problema: No se genera reporte_general.csv
**Solución**: Verificar permisos de escritura en el directorio

### Error de compilación: "libreria.h not found"
**Solución**: Asegurarse de que todos los archivos estén en el mismo directorio

---

## Mejoras Futuras

- Persistencia de datos (guardado/carga desde archivo)
- Interfaz gráfica con Qt o wxWidgets
- Sistema de usuarios con autenticación
- Base de datos SQL en lugar de estructuras en memoria
- Exportación a múltiples formatos (JSON, XML, PDF)
- Sistema de materias y calificaciones por asignatura
- Historial de cambios (log de auditoría)
- Búsqueda avanzada con filtros múltiples

---

## Autores

- Diego Flores López
- Esmeralda Gabriela Mendieta Gonzalez
- Rodrigo Zacatenco Olive

---

## Licencia

Este proyecto es de uso académico y educativo. Libre para modificación y distribución con fines de aprendizaje.

---
