#include "libreria.h"

bool isInt(int &integer){
    // Se utiliza getline para leer la entrada completa, incluyendo espacios
    // y luego se convierte a entero usando stoi
    string input;
    getline(cin,input);
    try {
        size_t pos;
        integer=stoi(input,&pos);
        return pos==input.size();
    } catch (const exception&) {
        return false;
    }
}

bool isLong(long long &integer){
    // Se utiliza getline para leer la entrada completa, incluyendo espacios
    // y luego se convierte a entero usando stoi
    string input;
    getline(cin,input);
    try {
        size_t pos;
        integer=stoll(input,&pos);
        return pos==input.size();
    } catch (const exception&) {
        return false;
    }
}

bool isFloat(float &num){
    // Se utiliza getline para leer la entrada completa, incluyendo espacios
    // y luego se convierte a entero usando stoi
    string input;
    getline(cin,input);

    try {
        size_t pos;
        num=stof(input,&pos);
        return pos==input.size();

    } catch (const exception&) {
        return false;
    }
}

//0 -> no espacios
// 1 -> si espacios
//verifica si el string es alfanumerico
bool isAlphanumeric(string &str, const int mode){
    string input;
    getline(cin,input);
    switch(mode){
        case 0:
            for (char c: input){
                if(!isalnum(c)) return false;
            }
            break;
        case 1:
            for (char c: input){
                if(!isalnum(c) && c!=' ' ) return false;

            }
}
    str=input;
    return !input.empty();
}

//0 -> no espacios
// 1 -> si espacios
//debe usarse con getline(cin,input)
//verifica si el string solo tiene letras
bool isLetters(string& str, const int mode ){
    string input;
    getline(cin,input);
    switch (mode) {


        case 0:
            //cout << "modo 0" << endl;
            for (char c: input){
                if(!isalpha(c) || c == ' ') return false;
                str=input;
            }
            break;
        case 1:
            //cout << "modo 1" << endl;
            for (char c: input){
                if(!isalpha(c) && c != ' ') return false;
                str=input;
            }
            break;
        default:
            cout << "Modo no valido" << endl;
            break;
    }
    return !input.empty();
}

//insertara el nodo en la lista dada en orden ascendente
void insertar_nodo_lista(nodo *insertar,nodo *&estruc){
    if(!estruc){
    estruc=insertar;
    return;
    }
    nodo *aux1=nullptr,*aux2=estruc;
    while(aux2 && insertar->matricula>aux2->matricula){
    //mientras el nodo a insertar sea mayor que el siguiente nodo
        aux1=aux2;
        aux2=aux2->next;
    }

    insertar->next=aux2;
    if(aux1) aux1->next=insertar;
    else estruc=insertar;
}


//se tiene que proporcionar la cabecera de lista/cola/pila
nodo *buscar_matricula(int matricula,nodo *estruc,int cantidad_alumnos){
    int i;
    nodo *izquierda=estruc;
    nodo *derecha=nullptr;
    int pos_medio=cantidad_alumnos/2;
    //se usa busqueda binaria
    //se busca el nodo en la lista de alumnos activos
    while(izquierda!=derecha ){
        //si el nodo a buscar es menor que el nodo medio, se busca en la parte izquierda
        //si el nodo a buscar es mayor que el nodo medio, se busca en la parte derecha
        nodo *medio=izquierda;
        for(i=0;i<pos_medio;i++) medio=izquierda->next;

        if(matricula==medio->matricula) return medio;

        pos_medio/=2;
        if(matricula>medio->matricula)izquierda=medio->next;
        else derecha=medio;
    }
    return nullptr;
}

nodo *buscar_nombre(string nombre,nodo *estruc){
    //se busca el nodo en la lista de alumnos activos, por nombre, de manera secuencial
    //si se encuentra mas de un nodo, se retorna nullptr
    //si no se encuentra el nodo, se retorna nullptr
    nodo *aux=estruc,*aux2=nullptr;
	int cantidad = 0;
    while(aux){
        if (!nombre.compare(aux->nombre)) {
            aux2 = aux;
            cantidad++;
            if (cantidad > 1) {
                cout << "ERROR: hay mas de un alumno, intente buscar por matricula\n2";
                return nullptr;
            }
        }
        aux=aux->next;
    }
    return aux2;
}

nodo* busqueda_alumnos(nodo* estruc,int cantidad_alumnos) {
    //se busca el nodo en la lista de alumnos activos, por nombre o matricula
    //si se encuentra mas de un nodo, se retorna nullptr
    cout << R"(
Buscar por:
1.Matricula
2.Nombre
Ingrese una opcion: )";
    nodo* aux = nullptr;
    int opc;
    while (!isInt(opc) || opc < 1 || opc>2) cout << "ERROR: Opcion no valida, ingrese nuevamente: ";
    if (opc == 1) {
        int matricula;
        cout << "Ingrese la matricula del alumno: ";
        while (!isInt(matricula) || matricula < 1) cout << "ERROR: la matricula debe ser un numero entero mayor a 0, ingrese nuevamente: ";
        aux = buscar_matricula(matricula, estruc,cantidad_alumnos);
    }
    else if (opc == 2) {
        string nombre;
        cout << "Ingrese el nombre del alumno: ";
        while (!isLetters(nombre, 1)) cout << "ERROR: formato de nombre incorrecto, ingrese nuevamente: ";
        aux = buscar_nombre(nombre, estruc);
    }
	system("cls");
	if (!aux && opc!=2) cout << "ERROR: no se encontro el alumno\n";
    return aux;
}

void mostrar_lista() {
    //se muestra la lista de alumnos activos y dados de baja
    cout << "Cantidad de estudiantes: " << alumnos_activos + alumnos_baja_parcial << endl;
	cout << "Cantidad de estudiantes activos: " << alumnos_activos << endl;
	cout << "Cantidad de estudiantes dados de baja: " << alumnos_baja_parcial << endl<<endl;
    nodo* aux = LISTA_ACTIVOS;
    if (aux) cout << "activos:\n";
    while (aux) {
        cout << "matricula: " << aux->matricula << endl;
        aux = aux->next;
    }
    aux = LISTA_BAJAS;
    if (aux) cout << "\nbajas:\n";
    while (aux) {
        cout << "matricula: " << aux->matricula << endl;
        aux = aux->next;
    }
    aux = PILA_BAJAS;
    if (aux) cout << "\nPila:\n";
    while (aux) {
        cout << "matricula: " << aux->matricula << endl;
        aux = aux->next;
    }
}


void mostrar_alumno(nodo* alumno) {
    //se muestra la informacion del alumno
    cout << "Matricula: " << alumno->matricula << endl;
    cout << "Nombre: " << alumno->nombre << endl;
    cout << "Edad: " << alumno->edad << endl;
    cout << "Promedio general: " << alumno->promedio << endl;
    cout << "Situacion: ";
    if (alumno->situacion) cout << "Activo" << endl;
    else cout << "Dado de Baja" << endl;
    cout << "Direccion: " << alumno->direccion << endl;
    cout << "Telefono: " << alumno->telefono << endl;

}


void eliminar_alumno_lista(int matricula, nodo*& estruc) {
    //se elimina el nodo de la lista de alumnos activos o dados de baja
    //se busca el nodo en la lista de alumnos activos o dados de baja, por matricula
    //si se encuentra el nodo, se elimina de la lista
    //si no se encuentra el nodo, se retorna nullptr
    if (!estruc) return;
	if (estruc->matricula == matricula) {
		nodo* aux = estruc;
		estruc = estruc->next;
		delete aux;
        return;
	}
    nodo* aux = estruc;
    nodo* aux2 = nullptr;
    while (aux && aux->matricula != matricula) {
        aux2 = aux;
        aux = aux->next;
    }
    if (!aux2) {
        estruc = aux->next;
        delete aux;
    }
    else if(aux){
        aux2->next = aux->next;
        delete aux;
    }

}

nodo* copiar_nodo(const nodo* original) {
    //se copia el nodo original y se retorna el nuevo nodo
    //se crea un nuevo nodo y se copian los valores del nodo original
    nodo* copia = new nodo();
    copia->matricula = original->matricula;
    copia->nombre = original->nombre;
    copia->edad = original->edad;
    copia->promedio = original->promedio;
    copia->situacion = original->situacion;
    copia->direccion = original->direccion;
    copia->telefono = original->telefono;
    copia->next = nullptr;

    return copia;
}
