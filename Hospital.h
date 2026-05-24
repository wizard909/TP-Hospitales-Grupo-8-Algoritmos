//hospital.h
#ifndef HOSPITAL_H
#define HOSPITAL_H
#include <string>
using namespace std;

class Hospital {
private:
    string codigo;
    string nombre;
    string ciudad;
    int capacidad;
    int ocupacionActual;
    // Otros atributos...
public:
    Hospital(string cod, string nom, string ciu, int cap);
    string getCodigo();
    void setOcupacion(int n);
    bool estaSobrecargado(); // O(1)
};
#endif
