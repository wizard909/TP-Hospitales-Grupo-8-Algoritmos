#ifndef HOSPITAL_H
#define HOSPITAL_H
#include <string>
using namespace std;

class Hospital {
private:
    string codigo;
    string nombre;
    string ciudad;
    int    capacidad;
    int    ocupacionActual;
    string especialidades;
    int    personalMedico;
    double presupuesto;

public:
    Hospital(string cod, string nom, string ciu, int cap,
             string esp, int pers, double pres);

    string getCodigo();
    string getNombre();
    string getCiudad();
    int    getCapacidad();
    string getEspecialidades();
    int    getPersonalMedico();
    double getPresupuesto();

    void setOcupacion(int n);
    bool estaSobrecargado();
    bool tieneEspecialidad(string esp);
    void imprimir();
};
#endif
