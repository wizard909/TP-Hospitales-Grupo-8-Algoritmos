//tablas hash.h
#ifndef TABLAHASH_H
#define TABLAHASH_H
#include "Hospital.h"

struct NodoHash {
    Hospital* dato;      // Puntero al objeto en el heap
    NodoHash* siguiente; // Para encadenamiento
    NodoHash(Hospital* h);
};

class TablaHashHospitales {
private:
    NodoHash** tabla; // Arreglo de punteros (doble puntero)
    int tamano;
    int funcionHash(string clave); // Función propia requerida
public:
    TablaHashHospitales(int t);
    void insertar(Hospital* h);
    Hospital* buscar(string cod);
    ~TablaHashHospitales(); // Destructor para liberar memoria
};
#endif