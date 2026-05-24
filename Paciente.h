//paciente.h
#ifndef PACIENTE_H
#define PACIENTE_H

#include <string>
#include <iostream>

using namespace std;

// Nombre de clase en PascalCase
class Paciente {
private:
    string id;
    string dni;
    string diagnostico;
    int prioridad;
    string fechaIngreso;

public:
    // Constructor
    Paciente(string id, string dni, string diag, int prio, string fecha);

    // Métodos en camelCase
    // Recibe un puntero (*) para evitar copias innecesarias en memoria
    bool esMasPrioritario(Paciente* otro);
    
    void imprimir() const;

    // Getters necesarios para otras estructuras
    string getId();
    int getPrioridad();
};

#endif