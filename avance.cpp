#include <iostream>
#include <string>
using namespace std;

class Hospital {
private:
    string codigo;
    string nombre;
    string ciudad;
    int capacidad;
    string especialidades;
    int personalMedico;
    double presupuesto;
    int ocupacionActual;

public:
    Hospital(string cod, string nom, string ciu, int cap, string esp, int pers, double pres) {
        codigo = cod; nombre = nom; ciudad = ciu; capacidad = cap;
        especialidades = esp; personalMedico = pers; presupuesto = pres;
        ocupacionActual = 0;
    }

    // Retorna el código para usar en la función Hash
    string getCodigo() { return codigo; }

    void setOcupacion(int nuevaOcupacion) {
        ocupacionActual = nuevaOcupacion;
    }

    // Lógica del diagrama de flujo: O(1) [2]
    bool estaSobrecargado() {
        if (capacidad == 0) return true; // Evitar división por cero
        double porcentaje = (ocupacionActual * 100.0) / capacidad;
        return porcentaje > 90;
    }


    void imprimir() const {
        cout << "Hospital [" << codigo << "] " << nombre << " - " << ciudad << endl;
        cout << "  Capacidad   : " << capacidad << endl;
        cout << "  Ocupacion   : " << ocupacionActual << endl;
        cout << "  Especialid. : " << especialidades << endl;
        cout << "  Sobrecargado: " << (estaSobrecargado() ? "SI" : "NO") << endl;
    }
};

class Paciente {
private:
    string id;
    string dni;
    string diagnostico;
    int    prioridad;
    string fechaIngreso;

public:
    Paciente(string id, string dni, string diagnostico,
             int prioridad, string fechaIngreso) {
        this->id           = id;
        this->dni          = dni;
        this->diagnostico  = diagnostico;
        this->prioridad    = prioridad;
        this->fechaIngreso = fechaIngreso;
    }

    bool esMAsPrioritario(const Paciente& otro) const {
        if (prioridad != otro.prioridad)
            return prioridad < otro.prioridad;
        return fechaIngreso < otro.fechaIngreso;
    }

    void imprimir() const {
        cout << "Paciente [" << id << "] DNI: " << dni << endl;
        cout << "  Diagnostico : " << diagnostico << endl;
        cout << "  Prioridad   : " << prioridad << " (1=critico, 5=leve)" << endl;
        cout << "  Ingreso     : " << fechaIngreso << endl;
    }
};

int main() {

    Hospital h("HGA", "HospitalGarrahan", "BuenosAires", 500, "Pediatria,Cardiologia", 320, 15000000);
    h.imprimir();
    cout << endl;

    h.setOcupacion(480);
    h.imprimir();
    cout << endl;

    Paciente p1("8001", "30123456", "Fractura",    3, "20250310");
    Paciente p2("8002", "27654321", "Apendicitis", 1, "20250401");

    p1.imprimir(); cout << endl;
    p2.imprimir(); cout << endl;

    cout << "p2 es mas prioritario que p1? "
         << (p2.esMAsPrioritario(p1) ? "SI" : "NO") << endl;

    return 0;
}
