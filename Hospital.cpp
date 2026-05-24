//Hospital.cpp
#include "Hospital.h"

Hospital::Hospital(string cod, string nom, string ciu, int cap) {
    this->codigo = cod; // Uso de 'this->' para punteros implícitos
    this->nombre = nom;
    this->ciudad = ciu;
    this->capacidad = cap;
    this->ocupacionActual = 0;
}

bool Hospital::estaSobrecargado() {
    if (capacidad == 0) return true;
    return (ocupacionActual * 100.0 / capacidad) > 90; // Lógica del 90%
}

string Hospital::getCodigo() { return codigo; }
void Hospital::setOcupacion(int n) { ocupacionActual = n; }