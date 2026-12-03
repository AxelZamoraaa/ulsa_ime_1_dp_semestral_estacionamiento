#pragma once
#include <iostream>
#include <string>
#include "utilerias.h"
#include "estacionamiento.h"
using namespace std;


int posicionTipo(const Estacionamiento &e, const string &nombre) {
    for (int i = 0; i < NUM_TIPOS; i++) {
        if (e.catalogo[i].nombre == nombre) {
            return i;
        }
    }
    return -1;
}

TipoVehiculo* buscarTipo(Estacionamiento &e, const string &nombre) {
    int pos = posicionTipo(e, nombre);
    if (pos == -1) {
        return nullptr;
    }
    return &e.catalogo[pos];
}

void mostrarTiposValidos(const Estacionamiento &e) {
    cout << "Tipos validos: ";
    for (int i = 0; i < NUM_TIPOS; i++) {
        cout << e.catalogo[i].nombre;
        if (i < NUM_TIPOS - 1) {
            cout << ", ";
        }
    }
    cout << endl;
}