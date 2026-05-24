//tablahash.cpp
#include "TablaHash.h"

NodoHash::NodoHash(Hospital* h) {

    dato = h;
    siguiente = 0;
}

TablaHashHospitales::TablaHashHospitales(int t) {

    tamano = t;

    // Reservar memoria para el arreglo
    tabla = new NodoHash*[tamano];

    // Inicializar todo en NULL
    for(int i = 0; i < tamano; i++) {

        tabla[i] = 0;
    }
}

int TablaHashHospitales::funcionHash(string clave) {

    int suma = 0;

    // Sumar valores ASCII
    for(int i = 0; i < clave.length(); i++) {

        suma += clave[i];
    }

    // Obtener posicion valida
    return suma % tamano;
}

void TablaHashHospitales::insertar(Hospital* h) {

    int pos = funcionHash(h->getCodigo());

    // Crear nodo nuevo
    NodoHash* nuevo = new NodoHash(h);

    // Insertar al inicio de la lista
    nuevo->siguiente = tabla[pos];

    tabla[pos] = nuevo;
}

Hospital* TablaHashHospitales::buscar(string cod) {

    int pos = funcionHash(cod);

    NodoHash* actual = tabla[pos];

    // Recorrer lista enlazada
    while(actual != 0) {

        if(actual->dato->getCodigo() == cod) {

            return actual->dato;
        }

        actual = actual->siguiente;
    }

    // No encontrado
    return 0;
}

TablaHashHospitales::~TablaHashHospitales() {

    for(int i = 0; i < tamano; i++) {

        NodoHash* actual = tabla[i];

        while(actual != 0) {

            NodoHash* temp = actual;

            actual = actual->siguiente;

            // Liberar hospital
            delete temp->dato;

            // Liberar nodo
            delete temp;
        }
    }

    // Liberar arreglo principal
    delete[] tabla;
}