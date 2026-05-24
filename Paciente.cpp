//paciente.cpp
#include "Paciente.h"

// Implementación del constructor usando 'this->' para punteros implícitos
Paciente::Paciente(string id, string dni, string diag, int prio, string fecha) {
    this->id = id;
    this->dni = dni;
    this->diagnostico = diag;
    this->prioridad = prio;
    this->fechaIngreso = fecha;
}

// Lógica de prioridad basada en el diagrama de flujo
// Complejidad O(1) ya que solo realiza comparaciones fijas
bool Paciente::esMasPrioritario(Paciente* otro) {
    if (this->prioridad != otro->prioridad) {
        // Menor número = más urgente (1 es crítico, 5 es leve)
        return this->prioridad < otro->prioridad;
    }
    // Si tienen misma prioridad, el que ingresó antes (fecha menor) es prioritario
    return this->fechaIngreso < otro->fechaIngreso;
}

void Paciente::imprimir() const {
    cout << "Paciente [" << id << "] - Prioridad: " << prioridad 
         << " - Ingreso: " << fechaIngreso << endl;
}

// Implementación de Getters
string Paciente::getId() { return id; }
int Paciente::getPrioridad() { return prioridad; }