#include "Hospital.h"
#include <iostream>
#include <iomanip>
using namespace std;

Hospital::Hospital(string cod, string nom, string ciu, int cap,
                   string esp, int pers, double pres) {
    this->codigo          = cod;
    this->nombre          = nom;
    this->ciudad          = ciu;
    this->capacidad       = cap;
    this->especialidades  = esp;
    this->personalMedico  = pers;
    this->presupuesto     = pres;
    this->ocupacionActual = 0;
}

string Hospital::getCodigo()         { return codigo; }
string Hospital::getNombre()         { return nombre; }
string Hospital::getCiudad()         { return ciudad; }
int    Hospital::getCapacidad()      { return capacidad; }
string Hospital::getEspecialidades() { return especialidades; }
int    Hospital::getPersonalMedico() { return personalMedico; }
double Hospital::getPresupuesto()    { return presupuesto; }

void Hospital::setOcupacion(int n) { ocupacionActual = n; }

bool Hospital::estaSobrecargado() {
    if (capacidad == 0) return true;
    return (ocupacionActual * 100.0 / capacidad) > 90;
}

bool Hospital::tieneEspecialidad(string esp) {
    return especialidades.find(esp) != string::npos;
}

void Hospital::imprimir() {
    cout << "Hospital [" << codigo << "] " << nombre << " - " << ciudad << endl;
    cout << "  Capacidad   : " << capacidad << endl;
    cout << "  Ocupacion   : " << ocupacionActual << endl;
    cout << "  Especialid. : " << especialidades << endl;
    cout << "  Personal    : " << personalMedico << endl;
    cout << "  Presupuesto : $" << fixed << setprecision(0) << presupuesto << endl;
    cout << "  Sobrecargado: " << (estaSobrecargado() ? "SI" : "NO") << endl;
}
