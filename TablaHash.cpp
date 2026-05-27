#include "TablaHash.h"

NodoHash::NodoHash(Hospital* h) {
    dato      = h;
    siguiente = 0;
}

TablaHashHospitales::TablaHashHospitales(int t) {
    tamano = t;
    tabla  = new NodoHash*[tamano];
    for (int i = 0; i < tamano; i++)
        tabla[i] = 0;
}

int TablaHashHospitales::funcionHash(string clave) {
    int suma = 0;
    for (int i = 0; i < (int)clave.length(); i++)
        suma += clave[i];
    return suma % tamano;
}

void TablaHashHospitales::insertar(Hospital* h) {
    int pos = funcionHash(h->getCodigo());
    NodoHash* nuevo   = new NodoHash(h);
    nuevo->siguiente  = tabla[pos];
    tabla[pos]        = nuevo;
}

Hospital* TablaHashHospitales::buscar(string cod) {
    int pos          = funcionHash(cod);
    NodoHash* actual = tabla[pos];
    while (actual != 0) {
        if (actual->dato->getCodigo() == cod)
            return actual->dato;
        actual = actual->siguiente;
    }
    return 0;
}

TablaHashHospitales::~TablaHashHospitales() {
    for (int i = 0; i < tamano; i++) {
        NodoHash* actual = tabla[i];
        while (actual != 0) {
            NodoHash* temp = actual;
            actual         = actual->siguiente;
            delete temp->dato;
            delete temp;
        }
    }
    delete[] tabla;
}
