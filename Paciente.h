#ifndef PACIENTE_H
#define PACIENTE_H
#include <string>
#include <iostream>
using namespace std;

class Paciente {
private:
    string id;
    string dni;
    string diagnostico;
    int    prioridad;
    string fechaIngreso;

public:
    Paciente(string id, string dni, string diag, int prio, string fecha);

    string getId();
    string getDni();
    int    getPrioridad();
    string getFechaIngreso();

    bool esMasPrioritario(Paciente* otro);
    void imprimir() const;
};
#endif
