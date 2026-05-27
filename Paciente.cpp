#include "Paciente.h"

Paciente::Paciente(string id, string dni, string diag, int prio, string fecha) {
    this->id           = id;
    this->dni          = dni;
    this->diagnostico  = diag;
    this->prioridad    = prio;
    this->fechaIngreso = fecha;
}

string Paciente::getId()          { return id; }
string Paciente::getDni()         { return dni; }
int    Paciente::getPrioridad()   { return prioridad; }
string Paciente::getFechaIngreso(){ return fechaIngreso; }

// Menor numero = mas urgente. Empate: primero el que ingreso antes.
// Complejidad: O(1)
bool Paciente::esMasPrioritario(Paciente* otro) {
    if (this->prioridad != otro->prioridad)
        return this->prioridad < otro->prioridad;
    return this->fechaIngreso < otro->fechaIngreso;
}

void Paciente::imprimir() const {
    cout << "Paciente [" << id << "] DNI: " << dni << endl;
    cout << "  Diagnostico : " << diagnostico << endl;
    cout << "  Prioridad   : " << prioridad << " (1=critico, 5=leve)" << endl;
    cout << "  Ingreso     : " << fechaIngreso << endl;
}
