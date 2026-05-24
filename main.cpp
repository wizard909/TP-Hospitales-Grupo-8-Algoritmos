//main.cpp
#include <iostream>
using namespace std;

#include "Hospital.h"
#include "TablaHash.h"

int main() {

    cout << "Programa iniciado" << endl;

    TablaHashHospitales* sistema =
        new TablaHashHospitales(100);

    Hospital* h =
        new Hospital("HGA", "Garrahan", "BSAS", 500);

    h->setOcupacion(480);

    sistema->insertar(h);

    cout << "Hospital cargado correctamente" << endl;

    delete sistema;

    cout << "Memoria liberada" << endl;

    return 0;
}