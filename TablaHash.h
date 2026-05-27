#ifndef TABLAHASH_H
#define TABLAHASH_H
#include "Hospital.h"

struct NodoHash {
    Hospital* dato;
    NodoHash* siguiente;
    NodoHash(Hospital* h);
};

class TablaHashHospitales {
private:
    NodoHash** tabla;
    int tamano;
    int funcionHash(string clave);

public:
    TablaHashHospitales(int t);
    void      insertar(Hospital* h);
    Hospital* buscar(string cod);
    ~TablaHashHospitales();
};
#endif
