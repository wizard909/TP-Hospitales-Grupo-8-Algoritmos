#include <iostream>
#include <fstream>
#include <string>
#include "Hospital.h"
#include "Paciente.h"
#include "TablaHash.h"
using namespace std;

// Lee hospitales.txt e inserta cada uno en la tabla
// Formato: codigo nombre ciudad capacidad especialidades personalMedico presupuesto
void cargarHospitales(TablaHashHospitales* tabla, string archivo) {
    ifstream file(archivo);
    if (!file.is_open()) {
        cout << "Error: no se pudo abrir " << archivo << endl;
        return;
    }
    string cod, nom, ciu, esp;
    int cap, pers;
    double pres;
    while (file >> cod >> nom >> ciu >> cap >> esp >> pers >> pres) {
        Hospital* h = new Hospital(cod, nom, ciu, cap, esp, pers, pres);
        tabla->insertar(h);
    }
    file.close();
}

// Lee pacientes.txt y los guarda en un arreglo
// Formato: codigoHospital id dni fechaIngreso diagnostico prioridad pesoKg
// Retorna cantidad leida
int cargarPacientes(Paciente* pacientes[], int maxPac, string archivo) {
    ifstream file(archivo);
    if (!file.is_open()) {
        cout << "Error: no se pudo abrir " << archivo << endl;
        return 0;
    }
    string codHosp, id, dni, fecha, diag;
    int prio, cant = 0;
    double peso;
    while (cant < maxPac && file >> codHosp >> id >> dni >> fecha >> diag >> prio >> peso) {
        pacientes[cant] = new Paciente(id, dni, diag, prio, fecha);
        cant++;
    }
    file.close();
    return cant;
}

int main() {

    // ── Cargar hospitales desde archivo ──────────────────────────
    TablaHashHospitales* sistema = new TablaHashHospitales(100);
    cargarHospitales(sistema, "hospitales.txt");

    cout << "=== HOSPITALES ===" << endl << endl;

    // Buscar y mostrar cada uno
    string codigos[] = {"HGA", "HIT", "HCO"};
    for (int i = 0; i < 3; i++) {
        Hospital* h = sistema->buscar(codigos[i]);
        if (h != 0) { h->imprimir(); cout << endl; }
    }

    // Simular sobrecarga
    Hospital* hit = sistema->buscar("HIT");
    if (hit != 0) {
        hit->setOcupacion(285);
        cout << "--- HIT despues de cargar 285 pacientes ---" << endl;
        hit->imprimir();
        cout << endl;
    }

    // ── Cargar pacientes desde archivo ───────────────────────────
    const int MAX_PAC = 50;
    Paciente* pacientes[MAX_PAC];
    int total = cargarPacientes(pacientes, MAX_PAC, "pacientes.txt");

    cout << "=== PACIENTES ===" << endl << endl;
    for (int i = 0; i < total; i++) {
        pacientes[i]->imprimir();
        cout << endl;
    }

    // Comparacion de prioridad
    if (total >= 2) {
        cout << "--- Comparacion prioridad ---" << endl;
        cout << "p2 mas prioritario que p1? "
             << (pacientes[1]->esMasPrioritario(pacientes[0]) ? "SI" : "NO") << endl;
    }

    // Liberar memoria
    for (int i = 0; i < total; i++) delete pacientes[i];
    delete sistema;

    return 0;
}
